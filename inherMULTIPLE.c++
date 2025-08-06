#include <iostream>
using namespace std;

class animal
{

public:
    int age;
    int weight;

public:
    int bark()
    {
        cout << "bark" << endl;
    }
};

class Human{
public:
    int colour;

    public:
    void speak(){
        cout<<"speaking"<<endl;
    }
};

//multiable inhertence
class hybrid : public animal,public Human{

};

int main()
{
    hybrid obj1;
    obj1.speak();
    obj1.bark();
    
}