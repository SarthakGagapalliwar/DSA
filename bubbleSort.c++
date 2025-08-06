#include <iostream>
#include <algorithm> // Include the <algorithm> header for the swap function
using namespace std;

int bubblesort(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        // bool swapped = false;
        for (int j = i; j < size  ; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                // swapped = true;
                count++;
            }
        }
        // if (swapped == false)
        // {
        //     break; // Array is already sorted
        // }
    }
    return count;
}
    
int main()
{
    int array[5] = {7, 0, 3, 56, 15};
    int swapCount = bubblesort(array, 5);
    cout << "Bubble Sort: ";
    for (int i = 0; i < 5; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;

    int k;
    cin>>k;

    for(int i=0;i<5;i++){
        if(k==i+1){
            cout<<array[i];
        }
    }

    cout << "Number of swaps: " << swapCount << endl;
}

