#include<iostream>
using namespace std;


/*
int reversearray(int arr[],int size){
int s=0;
int e=size-1;
while(s<=e){
    swap(arr[s],arr[e]);
    s++;
    e--;
}
}
void printarray(int arr[], int size)
{
for (int i = 0; i < size; i++)
{
    cout << arr[i] << " ";
}
}

int main(){
    int array[5]={1,2,3,4,5};
    reversearray(array,5);
    cout<<"reverce of aray is -> ";
    printarray(array,5);

}
*/



//megin two array;

// check the code 
int merge(int arr1[], int n, int arr2[], int m, int arr3[])
{
    int i = 0,
    int j = 0;
    int k = 0;
    while (i < n && j < m)
    {
        if (arr1[i] < arr2[j])
        {
            arr3[k] = arr1[i];
            k++;
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            k++;
            j++;
        }
        while (i < n)
        {
            arr3[k] = arr1[i];
            k++;
            i++;
        }

        // coping first aaray k element ko
        while (j < m)
        {
            arr3[k] = arr2[j];
            k++;
            j++;
        }
    }
}
void print(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr1[5] = {1, 5, 7, 8, 11};
    int arr2[3] = {2, 3, 45};
    int arr3[8] = {0};
    merge(arr1, 5, arr2, 3, arr3);
    print(arr3, 8);
}





/*
// shiffting  zero;

void shifftingzero(int arr[],int size){
    int i=0; // i for non zero values
    for(int j=0;j<size;j++){
        if(arr[j] !=0){
            swap(arr[j],arr[i]);
            i++;
        }
    }
}
void printarray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[8]={0,1,2,0,6,0,4,0};
    shifftingzero(arr,8);
    printarray(arr,8);
    return 0;
}

*/



//rotated array;


