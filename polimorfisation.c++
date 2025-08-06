#include <iostream>
using namespace std;

//existing in multple form;


class A{

    public:
    void sayhello(){
        cout<<"hello love babber "<<endl;
    }
    
    public:
    int sayhello(string name , int n){
        cout<<"hello love babber "<<endl;
        return n;
    }
    int sayhello(char name){
        cout<<"hello love babber "<<endl;
        return 1;
    }

    void sayhello(string name ){
        cout<<"hello"<<name<<endl;
    }
};

int main(){
    A obj1;

    obj1.sayhello(); 
}
