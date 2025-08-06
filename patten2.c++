#include<iostream>
using namespace std;

/*
1
2 2 
3 3 3
*/
// int main(){
//     int n,i=1;
//     cout<<"enter the number : ";
//     cin>>n;
//     while (i<=n)
//     {
//         int j=1;
//         while(j<=i){

//             cout<<" "<<i;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;

//     }
    
// }

/*
1
2 3
4 5 6
*/
// int main(){
//     int n;
//     int i=1;
//     int count=1;
//     cout<<"enter the number";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=i){
//             cout<< " "<<count;
//             count=count+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;

//     }
// }

/*
1
2 3
3 4 5
4 5 6 7 
*/

// int main(){
//     int n,i=1;
//     cout<<"enter he number";
//     cin>>n;
//     while(i<=n){
        
//         int j=1;
//         int value =i;
//         while(j<=i){
//         cout<<value;
//         value=value+1;
//         j=j+1;
//         }
//         cout<<endl;
//         i=i+1;

    
//     }
// }


/*
1
2 1
3 2 1
4 3 2 1
*/
// int main(){
//     int n,i=1;
//     cout<<"enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while (j<=i)
//         {
//             cout<<" "<<(i-j+1);
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
    
// }

/*
A A A
B B B
C C C
*/
// int main(){
//     int n,i=1;
//     cout<<"enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             char ch ='A' + i - 1;
//             cout<< ch;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
// }

/*
A B C
A B C
A B C
*/

// int main(){
//     int n,i=1;
//     cout<<"Enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             char ch='A'+j-1;
//             cout<<" "<<ch;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
// }

/*
A B C
D E F
G H I 
*/

// int main(){
//     int n,i=1;
//     cout<<"enter the number";
//     cin>>n;
//     char start='A';
//     while(i<=n){
//         // char start='A'; //mistake 
//         int j=1;
//         while(j<=n){
//             cout<<start;
//             start=start+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;


//     }

// }

/*
A B C
B C D
C D E
*/
// int main(){
//     int n,i=1;
//     cout<<"enter the number";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//             char ch='A'+i+j-2;
//             cout<<ch;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;

//     }
    
// }


/*
A
B B
C C C
*/
// int main(){
//     int i=1,n;
//     cout<<"enter the number";
//     cin>>n;
    
//     while (i<=n)
//     {
//         int j=1;
        
//         while (j<=i)
//         {
//             char ch='A'+i-1; 
//             cout<<ch;
//             ch=ch+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
    
// }


/*
A
B C
D E F
G H I J
*/

// int main(){
//     int i=1,n;
//     char start='A';
//     cout<<"Enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while (j<=i)
//         {
//             cout<<start;
//             start=start+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
        
//     }
// }

/*
A
BC
CDE
DEFG
*/
// int main(){
//     int i=1,n;
//     cout<<"enter thr number : ";
//     cin>>n;
    
//     while(i<=n){
//         int j=1;
        
        
//         while (j<=i)
//         {
//             char ch='A'+i+j-2;
//             cout<<ch;
//             ch=ch+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
        
//     }
// }


/*
D
C D
B C D
A B C D
*/
// int main(){
//     int i=1,n;
//     cout<<"enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         char start='A'+ n - i;
//         while(j<=i){
//             cout<<start;
//             start=start+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
// }