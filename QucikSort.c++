#include<iostream>
using namespace std;

int partition(int arr[], int s, int e){

    int pivot=arr[s];
    int cnt=0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivot){
            cnt++;
        }
    }


    //place pivot kar right place
    int pivotindex=s+cnt;

    swap(arr[pivotindex],arr[s]);

    //right and left part sambal lete hai

    int i=s,j=e;

    while(i<pivotindex && j>pivotindex){

        while(arr[i]<pivot){
            i++;
        }

        while(arr[j]>pivot){
            j--;
        }

        if (i < pivotindex && j > pivotindex){
            swap(arr[i++],arr[j--]);
        }

    }

    return pivotindex;

}

void quickSort(int arr[], int s, int e){
    //base case
    if(s>=e)
        return ;

    //partition karnge
    int p=partition(arr,s,e);

    //left part swort karo
    quickSort(arr,s,p-1);

    //right part swort karo
    quickSort(arr,p+1,e);
}

int main(){

    int n=5;
    cin>>n;

    int arr[100];

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }cout<<endl;

    quickSort(arr,0,n-1);

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }cout<<endl;

    return 0;
}