#include<iostream>
#include<deque>
using namespace std;


int main(){
    deque<int>d;
    d.push_back(1);
    d.push_front(2);

    for(int i:d){
        cout<<i<<" ";
    }

    d.pop_back();
    cout<<endl;
    for (int i : d)
    {
        cout << i << " ";
    }

    d.push_back(1);

    cout<<"print first index element : "<<d.at(0)<<endl;

    cout<<"front : "<<d.front()<<endl;
    cout<<"back : "<<d.back()<<endl;


    cout<<"empty or not : "<<d.empty()<<endl;


    cout<<"befor erase : "<<d.size()<<endl;
    d.erase(d.begin(),d.begin()+1);
    cout << "befor erase : " << d.size() << endl;
    for (int i : d)
    {
        cout << i << " ";

    }
    
}


