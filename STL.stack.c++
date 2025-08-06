#include<iostream>
#include<stack>
using namespace std;

// ********* last in first out  ************* 

int main(){
    stack<string>s;

    s.push("love");
    s.push("bubber");
    s.push("kumar");

    cout<<s.top();  //in this stack last come first
}