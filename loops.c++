#include<iostream>
using namespace std;
// int main(){
//     int n;
//     cin>>n;  //it will take an input

//     cout<<"value of n is="<<n<<endl;
// }

// int main(){
//     int a;
//     cout<<"value of a : ";
//     cin>>a;
//     if(a>0){
//         cout<<"a is positive number"<<a<<endl;
//     }
//     else{
//         cout<<"a is negative number"<<a<<endl;
//     }
// }

// int main(){
//     int a,b;
//     cout<<"Enter the value of a :";
//     cin>>a;
//     cout<<"Enter the value of b :";
//     cin>>b;
//     if(a>b){
//         cout<<"A is greater ";
//     }
//     else{
//         cout<<"b is grater";
//     }
// }

// int main(){
//     int a;
//     cout<<"entre thr number : ";
//     cin>>a;
//     if(a>0){
//         cout<<"A is positive";
//     }
//     else{
//         if(a<0){
//             cout<<"A is negative";
//         }
//         else{
//             cout<<"A is 0";
//         }
//     }
// }

// int main(){
//     char ch;
//     cout<<"enter the chararter : ";
//     cin>>ch;
//     if(ch>=65 && ch<=90 ){
//         cout<<"chararter in uppercase";
//     }
//     else if (ch>=97 && ch<=122)
//     {
//         cout<<"chartarer in lower case";
//     }
//     else{
//         cout<<"character is number";
//     }

// }

// int main(){
//     int n;
//     cout<<"Entre the number : ";
//     cin>>n;
//     int i=1;
//     int sum=0;
//     while (i<=n)
//     {
//         sum=sum+i; 
//         i=i+1;
        
//     }
//     cout<<sum<<endl;
    
// }

// int main(){
//     int n;
//     cout<<"Enter the number";
//     cin>>n;
//     int i=1;
//     int sum=0;
//     while (i<=n)
//     {
//         if (i%2==0)
//         {
//             sum=sum+i;
              
//         }
//         i=i+1;        
//     }
//     cout<<sum<<endl;     
// }


int main(){
    int n,sum=0,i=1;
    cout<<"Enter the number : ";
    cin>>n;
    while(i<n){
        if(i%2==0){
            cout<<"the number is not prime : "<<i<<endl;
        }else{
            cout<<"the number is prime : "<<i<<endl;
        }
        i=i+1;
    }
}     