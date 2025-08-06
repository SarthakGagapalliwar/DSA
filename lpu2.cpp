// #include <iostream>
// using namespace std;

// void insertionSort(int arr[], int size)
// {
//     for (int i = 1; i < size; i++)
//     {
//         int temp = arr[i];
//         int j = i - 1;
//         for (; j >= 0; j--)
//         {
//             if ((i % 2 == 1 && arr[j] < temp) || (i % 2 == 0 && arr[j] > temp))
//             {
//                 // shift
//                 arr[j + 1] = arr[j];
//             }
//             else
//             {
//                 break;
//             }
//         }
//         arr[j + 1] = temp;
//     }
// }

// int main()
// {
//     int arr[100];
//     int n;
//     cin >> n;

//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     insertionSort(arr, n);

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }










// ////////

// #include <iostream>
// using namespace std;

// void output(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

// void sort(int arr[], int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {
//         for (int j = 0; j < n - 1; j++)
//         {
//             if (arr[j] > arr[j + 1])
//             {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//         cout << "Iteration " << i + 1 << ": ";
//         output(arr, n);
//     }

//     cout << "Sorted array: ";
//     output(arr, n);
// }

// int main()
// {

// //     int n;
// //     cin >> n;
// //     int arr[n];

// //     for (int i = 0; i < n; i++)
// //     {
// //         cin >> arr[i];
// //     }

// //     cout << "Original array:" << endl;
// //     output(arr, n);

// //     sort(arr, n);

// //     return 0;
// // }

// #include <iostream>
// using namespace std;

// void evenOddInsertionSort(int arr[], int size)
// {
//     for (int i = 0; i < size; i++)
//     {
//         int temp = arr[i];
//         int j = i - 1;

//         while (j >= 0 && ((i % 2 == 0 && arr[j] > temp) || (i % 2 == 1 && arr[j] < temp)))
//         {
//             arr[j + 1] = arr[j];
//             j--;
//         }

//         arr[j + 1] = temp;
//     }
// }

// int main()
// {
//     int n;
//     cin >> n;

//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     evenOddInsertionSort(arr, n);

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }

// #include <iostream>

// void evenOddInsertionSort(int arr[], int n)
// {
//     for (int i = 1; i < n; i++)
//     {
//         int key = arr[i];
//         int j = i - 1;

//         // Move elements of arr[0..i-1], that are greater than key,
//         // to one position ahead of their current position
//         while (j >= 0 && arr[j] > key)
//         {
//             arr[j + 1] = arr[j];
//             j = j - 2; // Move two steps back for even-odd sorting
//         }
//         arr[j + 2] = key;
//     }
// }

// int main()
// {
//     int n;
//     std::cin >> n;

//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         std::cin >> arr[i];
//     }

//     evenOddInsertionSort(arr, n);

//     for (int i = 0; i < n; i++)
//     {
//         std::cout << arr[i] << " ";
//     }
//     std::cout << std::endl;

//     return 0;
// }
// #include <iostream>
// using namespace std;

// void selectionSort(int arr[], int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {
//         int min_index = i;

//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[j] < arr[min_index])
//             {
//                 min_index = j;
//             }
//         }

//         // Swap the minimum element with the first unsorted element
//         if (min_index != i)
//         {
//             int temp = arr[i];
//             arr[i] = arr[min_index];
//             arr[min_index] = temp;

//             // Print the swapping process
//             cout << "\nSwapping " << arr[i] << " and " << arr[min_index] << ": ";
//             for (int k = 0; k < n; k++)
//             {
//                 cout << arr[k] << " ";
//             }
//         }
//     }
// }

// int main()
// {
//     int n;
//     cin >> n;
//     int heights[n];

//     // Read the heights of the students
//     for (int i = 0; i < n; i++)
//     {
//         cin >> heights[i];
//     }

//     // Print the unsorted heights
//     cout << "Unsorted heights: ";
//     for (int i = 0; i < n; i++)
//     {
//         cout << heights[i] << " ";
//     }

//     // Perform selection sort
//     selectionSort(heights, n);

//     // Print the sorted heights
//     cout << "\nSorted heights: ";
//     for (int i = 0; i < n; i++)
//     {
//         cout << heights[i] << " ";
//     }

//     return 0;
// }

#include <iostream>
#include <vector>
#include <algorithm>

void selectionSort(std::vector<int> &arr)
{
    int n = arr.size();
    for (int i = 0; i < n; ++i)
    {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        std::swap(arr[i], arr[minIndex]);
    }
}

int main()
{
    int n;
    std::cin >> n; // Number of elements
    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i)
    {
        std::cin >> arr[i]; // Array elements
    }
    int k;
    std::cin >> k; // kth smallest value

    selectionSort(arr); // Sort the array using selection sort

    std::cout << "Sorted order:";
    for (int num : arr)
    {
        std::cout << " " << num;
    }
    std::cout << std::endl;

    std::cout << "The kth smallest element is: " << arr[k - 1] << std::endl;

    return 0;
}




/////////

#include <iostream>
using namespace std;

void evenOddInsertionSort(int arr[], int n)
{
    for (int i = 2; i < n; i++)
    {
        int j = i - 2;
        int temp = arr[i];
        if ((i + 1) % 2 == 1)
        {
            while (j >= 0 && temp >= arr[j])
            {
                arr[j + 2] = arr[j];
                j -= 2;
            }
            arr[j + 2] = temp;
        }
        else
        {
            while (j >= 0 && temp <= arr[j])
            {
                arr[j + 2] = arr[j];
                j -= 2;
            }
            arr[j + 2] = temp;
        }
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    evenOddInsertionSort(arr, n);
    printArray(arr, n);

    return 0;
}