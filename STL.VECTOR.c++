#include<iostream>
#include <vector>
using namespace std;


int main(){
    vector<int> v;

    vector<int>a(5.1);   // in this 5 is size of array and 1 is all 5 size will get the 1 1 1 1 1 ;

    vector<int> last(a); // in this (a) will be copy in this  in (last) name int 



    v.push_back(1);
    cout << "capacity-> : " << v.capacity() << endl;
    v.push_back(2);
    cout << "capacity-> : " << v.capacity() << endl;

    cout<<"for front element : "<<v.front()<<endl;
    cout<<"for back or last element : "<<v.back()<<endl;
    cout<<v.at(1);

    v.pop_back();
    for(int i:v){
        cout<<i<<" ";
    }

    v.clear(); //for clearing the array
    return 0;
}