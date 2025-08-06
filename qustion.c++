#include<iostream>
using namespace std;
#include<math.h>

// int main(){
//     int n;
//     cout<<"enter the number : ";
//     cin>>n;
//     int ans=0;
//     while(n!=0){
//         int digit=n%10;
//         ans=(ans*10)+digit;
//         n=n/10;
//     }
//     cout<<"reverse =>"<<ans;
// }

// int main(){
//     int n;
//     cout<<"Entrer the number : ";
//     cin>>n;
//     for(int i=0;i<=30;i++){
//         int ans=pow(2,i);
//         if(ans==n){
//             cout<<"true";
//         }else{cout<<"false";}
//     }
// }

int main(){
    int n;
    cout<<"enter thr number : ";
    cin>>n;
    int money =100;
    int i=n/100;
    int t=i/20;
    int ten=t/10;
    int one=ten/1;
    switch (money)
    {
    case 100:
        
        cout<<"100 are >"<<i<<endl;
    case 20:
        
        cout<<t<<endl;
    case 10:
        
        cout<<ten<<endl;
    case 1:
        
        cout<<one<<endl;
        break;
     
        
    
    default:
        break;
    }
}