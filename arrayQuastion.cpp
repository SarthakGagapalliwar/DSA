#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

// int main()
// {
//     int     t;
//     cin >> t;
//     cout << (power(t) ? "Yes" : "No");
// }

// int power(int a)
// {
//     if (a <= 0)
//     {
//         return false;
//     }
//     double num = log2(a);
//     return (num == int(num));
// }

// reversing array

// void reverce(int arr[],int n){
//     int start=0;
//     int end=n-1;
//     while(start<=end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
// }

// void printArray(int arr[],int n){
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }
// int main(){
//     int arrE[6]={1,2,3,4,5,6};
//     int arrO[5]={5,4,3,2,1};

//     reverce(arrE,6);
//     reverce(arrO,5);

//     printArray(arrE,6);
//     printArray(arrO,5);
// }

// swap alternat
/*
void alternat(int arr[], int n)
{
    for (int i = 0; i < n; i += 2)
    {
        if (i + 1 < n)
        {
            swap(arr[i], arr[i + 1]);
        }
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main()
{
    int arrE[6] = {1, 2, 3, 4, 5, 6};
    int arrO[5] = {5, 4, 3, 2, 1};

    alternat(arrE, 6);
    alternat(arrO, 5);

    printArray(arrE, 6);
    printArray(arrO, 5);
}
*/

// 1 in alll array

// void allone(int arr[],int size){
//     for(int i=0;i<size;i++){
//         cout<<"1"<<" ";
//     }
// }

// int main(){
//     int array[6]={1};

//     allone(array,6);

// }

// sum of array
/*
void sumofarray(int arr[],int size){
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }cout<<"sum of array is : "<<sum<<endl;

}
int main(){
    int size;
    cout<<"enter the size of array : ";
    cin>>size;
    int sum[100];
    for (int i = 0; i < size; i++)
    {
        cin>>sum[i];
    }

    sumofarray(sum,size);
}
*/

//   input arr =1 2 3 2 1 ==> output => 3
/*
int uniquenumber(int arr[], int size)
{
    int ans = 0;
    for (int i = 0; i < size; i++)
    {
        ans = ans ^ arr[i];
    }
    return ans;
}
int main()
{
    int array[5] = {1, 2, 3, 2, 1};
    int array2[7] = {8, 9, 8, 7, 5, 7, 9};

    int unique1 = uniquenumber(array, 5);
    int unique2 = uniquenumber(array2, 7);

    cout << "The unique number in the first array is: " << unique1 << endl;
    cout << "The unique number in the second array is: " << unique2 << endl;

    return 0;
}*/

// int findDublicate(int arr[], int size)
// {
//     int ans = 0;
//     for (int i = 0; i < size; i++)
//     {
//         ans = ans ^ arr[i];
//     }

//     for (int i = 0; i < size; i++)
//     {
//         ans = ans ^ i;
//     }
//     return ans;
// }
// int main()
// {
//     int ans;
//     int array[5] = {1, 2, 3, 2, 5};
//     // int array2[7] = {8, 9, 8, 7, 5, 7, 9};

//     int unique1 = findDublicate(array, 5);
//     // int unique2 = uniquenumber(array2, 7);

//     cout << "The unique number in the first array is: " << unique1 << endl;
//     // cout << "The unique number in the second array is: " << unique2 << endl;

//     return 0;
// }

/*
int findintersection(int arr[],int arr2[],int size,int size2){
    int i;
    for(i=0;i<size;i++){
        int element=arr[i];
        for(int j=0;j<size2;j++){
            if(element==arr2[j]){
                cout<<element;
                arr2[j]=INT32_MIN; // we use this beause if we get the number te it store is negative the it cant go to swip again same number
                break;
            }
        }
        cout<<" ";
    }
}

int main(){
    int array[5]={1,2,1,4,5};
    int array2[4]={1,6,1,4};

    int a=findintersection(array,array2,5,4);




}*/


// int findintercation(int arr[],int arr2[],int size,int size2){
//     int i=0,j=0;
//     int ans[5];

//     while(i<size,j<size){
//         int element=arr[i];
//         if(arr[i]==arr2[j]){
//             cout<<element;
//             i++;
//             j++;
//         }else if (arr[i]<arr2[j]){
//             i++;

//         }else{j++;
//         }
//         cout << " ";
//     }
// }
// int main(){
//     int arry[5]={1,2,3,5,6};
//     int arry2[5]={1,5,8,9,10};   // given that already array is sorted

//     findintercation(arry,arry2,5,5);
// }



// array must be sorded
/*
int findsum(int arr[],int size){
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]+arr[j]==10){
                cout<<arr[i]<<arr[j]<<" "<<endl;
                // cout<<min(arr[i],arr[j])<<endl;
                // cout<<max(arr[i],arr[j]);
            }
        }
    }
}
int main(){
    int arry[10]={1,2,3,4,5,6,7,8,9,10};
    findsum(arry,10);
    // sord(arr[i], arr[j]);
}*/

// find the sum of triplet

/*
int sumofthree(int arr[],int size,int sum){
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            for(int k=j+1;k<size;k++){
                if(arr[i]+arr[j]+arr[k]==sum){
                    cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
                }


            }
        }
    }
}
int main(){
    int sum;
    cout<<"entre the sum you want of triplet :  ";
    cin>>sum;
    int arry[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    sumofthree(arry,10,sum);
}*/



// sort the arry 0 1

/*
void printarry(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i]<<" ";
    }cout<<endl;
}
void sortThearrya(int arr[], int size){

    int i = 0;
    int j = size-1;
    while (i <= j)
    {
        while (arr[i] == 0 && i <= j)
        {
            i++;
        }
        while (arr[j] == 1 && i <= j)
        {
            j--;
        }
        if(arr[i]==1 && arr[j]==0 ){
            swap(arr[i], arr[j]);
            i++;
            j--;
        }



    }
}

int main(){

    int array[7]{0, 1, 1, 0, 1, 0, 1};

    sortThearrya(array, 7);
    printarry(array, 7);
    return 0;
}*/





//  maximun element in array;

int maximun(int array[], int size)
{
    int maxi = -1;
    for (int i = 0; i < size; i++)
    {
        maxi = max(maxi, array[i]); // Corrected usage of the max function
    }
    return maxi; // Return the maximum value
}

int main()
{
    int array[5] = {1, 2, 6, 4, 5};
    int max_value = maximun(array, 5); // Store the returned maximum value
    cout << "The maximum value in the array is: " << max_value << endl;
    return 0;
}




