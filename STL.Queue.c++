#include<iostream>
#include<queue>
using namespace std;


// ******** first in first out ********

// int main()
// {
//     queue<string> q;

//     q.push("love");
//     q.push("bubber");
//     q.push("kumar");

//     cout << q.front(); // in this stack last come first
// }




//priority queue
int main(){
    priority_queue<int> maxi;
    priority_queue<int,vector<int>,greater<int> >mini;

    maxi.push(1);
    maxi.push(0);
    maxi.push(6);
    maxi.push(5);

    cout<<"size->>"<<maxi.size()<<endl;
    int n=maxi.size();

    for(int i;i<n;i++){
        cout<<maxi.top()<<" "<<endl;
        maxi.pop();
    }cout<<endl;

    mini.push(1);
    mini.push(0);
    mini.push(6);
    mini.push(5);

    cout << "size->>" << mini.size() << endl;
    int m= mini.size();

    for (int i; i < m; i++)
    {
        cout << mini.top() << " " << endl;
    mini.pop();
    }
    cout << endl;
}
