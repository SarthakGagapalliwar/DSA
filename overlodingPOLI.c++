#include <iostream>
using namespace std;


class B{
    public:
    int a;
    int b;

    public:
    int add(){
        return a+b;
    }

    void operator+(B &obj){
        int value=this->a;
        int value2 =obj.b;
        cout<<"output : "<<value2+value<<endl;
    }

    void operator() (){
        cout<<"this is bracket : "<<this->a<<endl;
    }
};

int main(){
    B obj1,obj2;

    obj1.a=5;
    obj2.b=4;

    obj1+obj2;

    obj1();

}