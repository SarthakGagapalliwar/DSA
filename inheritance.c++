#include<iostream>
using namespace std;


class Human{
    public:
    int weight;
    int height;
    private:
    int age;


    public:
    int getage(){
        return this ->age;    
    }

    void setweight(int w){
        this ->weight=w;
    }

};

/*
class male : public Human{
    public:
    string colour;

    void sleep(){
        cout<<"male sleeping"<<endl;
    }
};
*/
//chile class procteted
class male : protected Human{
    public:
    string colour;

    void sleep(){
        cout<<"male sleeping"<<endl;
    }

    int getheight(){
        return this->height;
    }

};
// procted is use only in child class similer like private;
int main(){
    //for procteted
    male m1;
    cout<<m1.getheight()<<endl;

}

/*
int main(){

    male object1;
    // cout<<object1.age<<endl;   //private cant be inherited to chiled class 
    cout<<object1.height<<endl;
    cout<<object1.weight<<endl;


    cout<<object1.colour<<endl;
    object1.setweight(70);
    cout<<object1.weight<<endl;
    object1.sleep();
}
*/