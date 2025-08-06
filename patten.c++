#include<iostream>
using namespace std;


// int main(){
//     int n ,i=1;
//     cout<<"entre the number";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while (j<=n)
//         {
//             cout<<"*";
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
        
//     }
// } // for printing came row and same colume 

// int main(){                                            // 1 1 1
//     int n,i=1;                                         // 2 2 2
//     cout<<"enter thr numbrer";                         // 3 3 3
//     cin>>n; 
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             cout<<i;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }                                             
// }


/*1 2 3 4
  1 2 3 4
  1 2 3 4
  1 2 3 4*/


// int main(){
//     int n,i=1;
//     cout<<"entre the number";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             cout<<" "<<j;
//             j=j+1;

//         }
//         cout<<endl;
//         i=i+1;

//     }
// }  

/* 
3 2 1
3 2 1
3 2 1
*/

// int main(){
//     int n,i=1;
//     cout<<"entre the number";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             cout<<" "<<n-j+1;
//             j=j+1;

//         }
//         cout<<endl;
//         i=i+1;

//     }
// }

/*
1 2 3
4 5 6
7 8 9
*/
// int main(){
//     int n,i=1;
//     int count=1;
//     cout<<"entre the number";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
            
//             cout<<" "<<count;
//             count=count+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
// }

/* 
*
* *
* * *
* * * *
*/
int main(){
    int n,i=1;
    cout<<"enter the number";
    cin>>n;
    while(i<=n){
        int j=1;
        while(j<=i){
            cout<<"*";
            j=j+1;

        }
        cout<<endl;
        i=i+1;

    }
}

