#include<iostream>
using namespace std;

/*
int main(){
    int num=5;
    int *ptr=&num;
    int p=*ptr;
    p++;
    cout<<*ptr<<endl;
    cout<<num<<endl;
    cout<<&num<<endl;
    cout<<ptr<<endl;
    cout<<&p<<endl;
    cout<<p<<endl;
    *ptr++;
    cout<<*ptr<<endl;
    cout<<&ptr<<endl;
    cout<<&p<<endl;
    cout<<num<<endl;
    

    int i=5;
    int *t=&i;

    *t=*t+1;
    cout<<t<<endl;
    t=t+1;
    cout<<t<<endl; //in this int will incresses by 4 
}

*/


/*
int main(){
    int arr[10]={3,5,8,6};

    cout<<"add od arr-> "<<arr<<endl;
    cout<<arr[0]<<endl;
    cout<<"add od arr[0]-> "<<&arr<<endl;

    cout<<*arr<<endl;
    cout<<*arr + 1<<endl;
    cout<<*(arr + 1)<<endl;
    cout<<*(arr) + 1<<endl;

    int i=3;
    cout<<i[arr]<<endl;

}
 
*/


/*
int main(){
    int arr[10];
    cout<< sizeof(arr)<<endl;

    int *ptr=&arr[0];
    cout<< sizeof(ptr)<<endl;
    cout<< sizeof(*ptr)<<endl;
    cout<< sizeof(&ptr)<<endl;
}

*/

int main(){
    int arr[5]={1,2,3,4};

    char ch[10]={"abcde"};

    cout<<arr<<endl;
    cout<<ch<<endl;

    char *c=&ch[0];
    //print entire string
    cout<<c<<endl;


    char temp='z';
    char *p=&temp;
    cout<<"->"<<p<<endl;

    return 0;

}