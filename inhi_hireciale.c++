#include <iostream>
using namespace std;

//one class serve as parent class for more than 1 class;


class A{


    public :
    void func1(){
        cout<<"inside function 1 "<<endl;
    }
};

class B : public A{
public:
    void func2()
    {
        cout << "inside function 2 "<<endl;
    }
};

class C : public A{
public:
    void func3()
    {
        cout << "inside function 3 "<<endl;
    }
};

int main(){
     
    A object1;
    object1.func1();
    cout<<endl;
    
    B object2;
    object2.func1();
    object2.func2();
    cout<<endl;

    C object3;
    object3.func1();
    object3.func3();
    cout<<endl;

    return 0;
}