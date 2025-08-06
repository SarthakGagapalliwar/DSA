#include<iostream>
using namespace std;



/*
   *
  **
 ***
****      
*/

// int main(){
//     int i=1,n;
//     cout<<"Enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int space=n-i;
//         while(space){
//             cout<<" ";
//             space=space-1;
//         }
//         int j=1;
//         while(j<=i){
//             cout<<"*";
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
// }


/*
****
***
**
*
*/
// int main(){
//     int i=1,n;
//     cout<<"Enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int j=1;
//         while(j<=n-i+1){
//             cout<<"*";
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;

//     }
// }


/*

****
 ***
  **
   *
*/
// int main(){
//     int i=1,n;
//     cout<<"enter the number";
//     cin>>n;
//     while(i<=n){
//         int space=i-1;
//         while(space){
//             cout<<" ";
//             space=space-1;
//         }
//         int j=1;
//         while(j<=n-i+1){
//             cout<<"*";
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }

// }

/*
1 1 1 1
  2 2 2
    3 3
      4
*/
// int main(){
//     int i=1,n;
//     cout<<"enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int space=i-1;
//         while(space){
//             cout<<" ";
//             space=space-1;
//         }
//         int j=1;
//         while(j<=n-i+1){
//             cout<<i;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }


// }

/*
    1
   22
  333
 4444
 
  */

//  int main(){
//     int i=1,n;
//     cout<<"entr the number : ";
//     cin>>n;
//     while(i<=n){
//         int space=n-i;
//         while(space){
//             cout<<" ";
//             space=space-1;

//         }
//         int j=1;
//         while(j<=i){
//             cout<<i;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
//  }


/*

1 2 3 4
  2 3 4
    3 4
      4

*/
// int main(){
//     int i=1,n;
//     cout<<"enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int space=i-1;
//         while(space){
//             cout<<" ";
//             space=space-1;
//         }
//         int j=1;
//         while(j<=n-i+1){
//             cout<<j+i-1;                        ;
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
7 8 9 10 
 */
// int main(){
//     int i=1,n;
//     int start=1;
//     cout<<"enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int space=n-i;
//         while(space){
//             cout<<" ";
//             space=space-1;
//         }
        
//         int j=1;
//         while(j<=i){
//             cout<<start;
//             start=start+1;
//             j=j+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }


// }

/*
   1
  121
 12321
1234321 

*/

// int main(){
//     int i=1,n;
//     cout<<"enter thr number : ";
//     cin>>n;
//     while(i<=n){
//         //first tringle (space)
//         int spcae=n-i;
//         while(spcae){
//             cout<<" ";
//             spcae=spcae-1;
//         }
//         //second tringle
//         int j=1;
//         while(j<=i){
//             cout<<j;
//             j=j+1;
//         }
//         //third tringle
//         int start=i-1;
//         while(start){
//             cout<<start;
//             start=start-1;
//         }
//         cout<<endl;
//         i=i+1;
//     }
// }




/*
1234554321
1234**4321
123****321
12******21
1********1
*/

// int main(){
//     int i=1,n;
//     cout<<"enter the number : ";
//     cin>>n;
//     while(i<=n){
//         int k=1;
//         while(k<=n-i+1){
//             cout<<k;
//             k=k+1;
//         }
//         int j=2;
//         while(j<=i){
//             cout<<"**";
//             j=j+1;
//         }
//         int l=1;
//         while(l<=n-i+1){
//             cout<<l;
//             l=l+1;
//         }
//         cout<<endl;
//         i=i+1;
//     }

// }