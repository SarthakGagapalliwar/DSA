#include<iostream>
//new one std array
#include<array>
using namespace std;

int main(){
    int basic[3]={1,2,3};

    //in std;
    array<int,4>a={1,2,3,4};
    int size=a.size();
    for(int i=0;i<size;i++){
        cout<<a[i]<<endl;
    }
    cout<<"element at 2nd index : "<<a.at(2)<<endl;
    cout<<"Emptey or not : "<<a.empty()<<endl;
    cout<<"front element is : "<<a.front()<<endl;
    cout<<"last element is : "<<a.back()<<endl;
}