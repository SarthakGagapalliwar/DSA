#include <iostream>
#include <string.h>
#include <cstring>
using namespace std;

class Hero
{
private:
    // for private to access in main function;
    int heal;

public:
    char level;
    char *name;

    static int timetocomplete;


    // parameterise constructer
    Hero(int heal)
    {
        // cout<<"this ->"<<this<<endl;    //this is addrad of object (ramesh)
        this->heal = heal;
    }

    Hero(int heal, char level)
    {
        this->heal = heal;
        this->level = level;
    }

    // making own copy constucter;
    Hero(Hero &temp)
    { //& for pass by reference if not then it is pass by value the it will go to infinite loop
        //this is for deep copy;

        char *ch=new char[strlen(temp.name)+1];
        strcpy(ch,temp.name);
        this->name=ch;

        cout << "copy constuctur called " << endl;
        this->heal = temp.heal;
        this->level = temp.level;
    }

    void print()
    {
        cout<<endl;
        cout<<"[";
        cout<<"name->"<<this->name<<",";
        cout << "heath->"<<this->heal <<",";
        cout << "level ->"<<this->level <<"]";
        cout<<endl <<endl;

    }

    // default constructer
    Hero()
    {
        cout << "simple constructer called " << endl;
        name = new char[100];
    }

    int getheal()
    {
        return heal;
    }
    int getleval()
    {
        return level;
    }
    void setheal(int h)
    {
        heal = h;
    }
    void setlevel(int l)
    {
        level = l;
    }

    void setname(char name[])
    {
        strcpy(this->name, name);
    }


    static int random(){
        return timetocomplete;     //we can use only static member only;
    }

    //distructer; 
    ~Hero(){
        cout<<"Ditructer is called"<<endl;
    }
};


int Hero::timetocomplete=5;

int main()
{
    cout<<Hero::timetocomplete<<endl;






/*
    //static    auto  disteracter is called in static 
    Hero a;

    //dynamic;

    Hero *b=new Hero();
    //manually destructer is called;
    delete b;

*/
    
    
    
    
    
    
    
    
    
    /*
    Hero hero1;
    hero1.setheal(70);
    hero1.setlevel('A');

    char name[7] = "babber";
    hero1.setname(name);

    hero1.print();

//using defult constructer
     
     //this is shallow copy;
    Hero hero2(hero1);
    hero2.print();


    hero1.name[0]='g';
    hero1.print();

    hero2.print();

    */


    /*
        Hero suresh(70, 'a');
        suresh.print();

        //copy constructer
        Hero r(suresh);
        r.print();
    */

    /*
        // this is for parameter constructer
        Hero ramesh(10);
        ramesh.print();

        Hero temp (20, 'A');
        temp.print();

    */

    /*
        // static alloacation
        Hero r;
        r.setheal(70);
        // r.heal() = 70;
        r.level = 'A';

        cout<<r.level<<endl;

        cout<<r.getheal()<<endl;


        //dynamically

        Hero *b=new Hero;

        b->setheal(70);
        b->setlevel('A');

        cout<<(*b).level<<endl;    // *b ==>   b->

        cout<<(*b).getheal()<<endl;

        cout<<b->level<<endl;

        cout<<b->getheal()<<endl;

    */

    /*

        cout<<"size pf this is "<<sizeof(r)<<endl;



        // to access theb privat class
        r.setheal(70);
        // r.heal() = 70;
        r.level='A';
        cout << r.getheal() << endl;


         // this is public to access
        r.level='A';
        cout<<r.level<<endl;

    */
}