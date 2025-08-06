#include<iostream>
using namespace std;

// int main(){
//     int n;
//     cout<<"enter the number : ";
//     cin>>n;
//     int sum=0;
//     for(int i=1;i<=n;i++){
       
//         // cout<<sum<<endl;
//         sum+=i;
//     }
//     cout<<sum<<endl;
// }

//fibunaci series

// int main(){
//     int n;
//     cout<<"enter the number : ";
//     cin>>n;
//     int a=0,b=1;
//     cout<<a<<" "<<b<<" ";
    
//     for(int i=1;i<=n;i++){
//         int c=a+b;
//         cout<<c<<" ";
//         a=b;
//         b=c;
//     }

// }


// prime number

int main(){
    int n;
    cout<<"enter the number : ";
    cin>>n;
    bool isprime=1;
    for(int i=2;i<n;i++){
        if(n%i==0){
            // cout<<"not a prime";
            isprime=0;
            break;
        }
        if(isprime==0){
            cout<<"not a prime"<<endl;
        }else{cout<<"prime "<<endl;break;}
    }
}