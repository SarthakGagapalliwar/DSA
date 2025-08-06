#include <iostream>
using namespace std;


int selecationsort(int arr[],int size){
    for(int i=0;i<size-1;i++){
        int minindex=i;
        for(int j=i+1;j<size;j++){
            if (arr[j] < arr[minindex]){
                minindex=j;
            }
            swap(arr[minindex], arr[i]);
        }
    }

}
int main(){
    int arr[5]={2,44,1,56,32};

    selecationsort(arr,5);

    cout << "Sorted array: ";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}