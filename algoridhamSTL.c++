#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    vector<int>v;
    v.push_back(1);
    v.push_back(5);
    v.push_back(12);
    v.push_back(16);
    v.push_back(25);

    cout<<binary_search(v.begin(),v.end(),16)<<endl;

    cout << lower_bound(v.begin(), v.end(), 16) - v.begin() << endl;
    cout << upper_bound(v.begin(), v.end(), 16) - v.begin() << endl;

    int a=5;
    int b=3;
    cout<<"maxi->"<<max(a,b)<<endl;
    cout<<"min->"<<min(a,b)<<endl;

    swap(a,b);
    cout<<"a-> "<<a<<endl;


    string abcd="abcd";
    reverse(abcd.begin(),abcd.end());
    cout<<"string->"<<abcd<<endl;


    rotate(v.begin(),v.begin()+1,v.end());
    cout<<"after rotatet -> ";
    for(int i:v){
        cout<<i<<" ";
    }cout<<endl;


    sort(v.begin(),v.end());
    cout<<"after sort ->";
    for (int i : v)
    {
        cout << i << " ";
    }
}


