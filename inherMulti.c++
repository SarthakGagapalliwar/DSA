#include <iostream>
using namespace std;

class animal
{

public:
    int age;
    int weight;

public:
    int speak()
    {
        cout << "speaking" << endl;
    }
};

class Dog : public animal
{
};
// multi inhertence;
class germanShep : public Dog{

};

int main()
{
    germanShep g;
    g.speak();
    return 0;
}