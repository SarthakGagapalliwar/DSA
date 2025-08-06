#include<iostream>
#include<list>
using namespace std;


int  main(){
    list<int>l;

    l.push_back(1);
    l.push_front(2);

    for (int i : l)
    {
        cout << i << " ";
    }

    l.pop_back();
    cout << endl;
    for (int i : l)
    {
        cout << i << " ";
    }

    l.push_back(1);

    

    cout << "front : " << l.front() << endl;
    cout << "back : " << l.back() << endl;

    cout << "empty or not : " << l.empty() << endl;

    cout << "befor erase : " << l.size() << endl;
    l.erase(l.begin());
    cout << "befor erase : " << l.size() << endl;
    for (int i : l)
    {
        cout << i << " ";
    }
}