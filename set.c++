#include<iostream>
#include<set>
using namespace std;


int main(){
    set<int> s;
    s.insert(5);
    s.insert(5);
    s.insert(5);
    s.insert(6);
    s.insert(6);
    s.insert(1);
    s.insert(1);
    s.insert(0);
    s.insert(0);
    s.insert(0);

    for(auto i: s){
        cout<<i<<endl;
    }cout<<endl;

    // s.erase(s.begin());  // this for only deliting the first element;

    set<int>::iterator it=s.begin();
    it++;
    s.erase(it);
    for (auto i : s)
    {
        cout << i << endl;
    }
    cout<<endl;

    cout<<"count 5 presnt or not -> "<<s.count(5)<<endl;
}