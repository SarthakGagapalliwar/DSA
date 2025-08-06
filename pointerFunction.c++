#include<iostream>
using namespace std;


// function using in pointer
/*
int print(int *p){
    cout<<p<<endl;
    cout<<*p<<endl;
}
int update(int *p){
    // p=p+1;
    // cout<<"int function of update : "<<p<<endl;

    *p=*p+1;
}

int main(){
    int value=5;
    int *p=&value;

    // print(p);

    // cout<<"before p i update : "<<p<<endl;
    // update(p);
    // cout<<"after p i update : "<<p<<endl;   ///no chang in p beause in update function p will update there only

    cout << "before p i update : " << *p << endl;
    update(p);
    cout << "after p i update : " << *p << endl;   //we can change the value but not add
}

*/


// array in pointer

int getSum(int arr[],int size){
    cout<<"size of->"<<sizeof(arr)<<endl;
    int sum=0;
    for(int i=0;i<size;i++){
        sum=sum+arr[i];
    }
    return sum;
}

int getsum(int *arr,int size){
    cout<<"size of ->"<<sizeof(arr)<<endl;
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=i[arr];
    }
    return sum;
}

int main(){
    int arr[6]={1,2,3,4,5,7};

    cout<<getSum(arr,5)<<endl;
    cout<<getsum(arr+3,3)<<endl;

}