// // You are using GCC
// #include <iostream>
// using namespace std;

// void insertTask(int heap[], int &heapSize, int newTask)
// {
//     // Write your code here
//     heap[heapSize] = newTask;
//     int index = heapSize;
//     heapSize++;
//     while (index > 0)
//     {
//         int parent = (index - 1) / 2;
//         if (heap[index] > heap[parent])
//         {
//             swap(heap[index], heap[parent]);
//             index = parent;
//         }
//         else
//             break;
//     }
// }

// void printHeap(int heap[], int heapsize)
// {
//     for (int i = 0; i < heapsize; i++)
//     {
//         cout << heap[i] << " ";
//     }
// }

// int main()
// {
//     int maxHeapSize = 100;
//     int maxHeap[100];
//     int heapSize = 0;

//     while (true)
//     {
//         int newTask;
//         if (!(cin >> newTask))
//         {
//             break;
//         }

//         if (heapSize < maxHeapSize)
//         {
//             insertTask(maxHeap, heapSize, newTask);
//         }
//         else
//         {
//             cout << "Heap is full, cannot insert more tasks." << endl;
//             break;
//         }
//     }
//     printHeap(maxHeap, heapSize);

//     return 0;
// }

// #include <iostream>
// using namespace std;

// struct Task
// {
//     int priority;
// };

// void swap(Task &a, Task &b)
// {
//     Task temp = a;
//     a = b;
//     b = temp;
// }

// void insertTaskPriority(Task heap[], int &heapSize, Task newTask)
// {
//     heap[heapSize] = newTask;
//     int index = heapSize;

//     while (index > 0)
//     {
//         int parent = (index - 1) / 2;
//         if (heap[parent].priority > heap[index].priority)
//         {
//             swap(heap[parent], heap[index]);
//             index = parent;   // ye check karna me bhul gaya tha ;
//         }
//         else
//         {
//             break;
//         }
//     }

//     heapSize++;
// }

// void printHeap(Task heap[], int heapSize)
// {
//     for (int i = 0; i < heapSize; i++)
//     {
//         cout << heap[i].priority << " ";
//     }
//     cout << endl;
// }

// int main()
// {
//     Task minHeap[100];
//     int heapSize = 0;

//     while (true)
//     {
//         Task newTask;
//         if (!(cin >> newTask.priority))
//         {
//             break;
//         }

//         insertTaskPriority(minHeap, heapSize, newTask);
//         printHeap(minHeap, heapSize); // Display the current state of the min-heap
//     }

//     return 0;
// }



// // You are using GCC
// #include <iostream>
// using namespace std;
// void max_heap(int *a, int m, int n)
// {
//     int largest = n;
//     int left = 2 * n;
//     int right = 2 * n + 1;

//     if (left <= m && a[left] > a[largest])
//     {
//         largest = left;
//     }
//     if (right <= m && a[right] > a[largest])
//     {
//         largest = right;
//     }
//     if (n != largest)
//     {
//         swap(a[largest], a[n]);
//         max_heap(a, m, largest);
//     }
// }
// void build_maxheap(int *a, int n)
// {
//     int k;
//     for (k = n / 2; k >= 1; k--)
//     {
//         max_heap(a, n, k);
//     }
// }
// int main()
// {
//     int n, i;
//     cin >> n;

//     int a[101];
//     for (i = 1; i <= n; i++)
//     {
//         cin >> a[i];
//     }
//     build_maxheap(a, n);
//     for (i = 1; i <= n; i++)
//     {
//         cout << a[i] << " ";
//     }
// }

#include <iostream>
#include <string>
using namespace std;
/*

void heapify(string arr[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
    {
        largest = left;
    }

    if (right < n && arr[right] > arr[largest])
    {
        largest = right;
    }

    if (largest != i)
    {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(string arr[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }

    for (int i = n - 1; i >= 0; i--)
    {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main()
{
    int size;
    cin >> size;

    string arr[100]; // You can choose a fixed size, but it should be large enough for your input

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    heapSort(arr, size);

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
*/
// You are using GCC
#include <iostream>
using namespace std;

// void MaxHeapify(int a[], int i, int n)
// {
//     int largest = i;
//     int left = i * 2 + 1;
//     int right = i * 2 + 2;

//     if (left < n && a[left] > a[largest])
//     {
//         largest = left;
//     }
//     if (right < n && a[right] > a[largest])
//     {
//         largest = right;
//     }
//     if (largest != i)
//     {
//         swap(a[largest], a[i]);
//         MaxHeapify(a, largest, n);
//     }
// }

// void HeapSort(int a[], int n)
// {
//     for (int i = n - 1; i > 0; i--)
//     {
//         swap(a[i], a[0]);
//         MaxHeapify(a, 0, i);
//     }
// }

// void Build_MaxHeap(int a[], int n)
// {
//     int i;
//     for (i = n / 2 - 1; i >= 0; i--)
//         MaxHeapify(a, i, n);
// }

// int main()
// {
//     int n, i;
//     cin >> n;
//     int arr[100];
//     for (i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     Build_MaxHeap(arr, n);
//     HeapSort(arr, n);

//     for (i = 0; i < n; i++)
//         cout << arr[i] << " ";
//     return 0;
// }


// delerdtr
// int serveIceCream(int arr[], int &n)
// {
//     if (n == 0)
//     {
//         return -1; // No children left
//     }
//     int mostExcited = arr[0];
//     arr[0] = arr[n - 1];
//     n--;
//     maxHeapify(arr, n, 0);
//     return mostExcited;
// }

// #include <iostream>
// using namespace std;

// void maxHeapify(int arr[], int n, int i)
// {
//     int largest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && arr[left] > arr[largest])
//     {
//         largest = left;
//     }
//     if (right < n && arr[right] > arr[largest])
//     {
//         largest = right;
//     }
//     if (largest != i)
//     {
//         swap(arr[largest], arr[i]);
//         maxHeapify(arr, n, largest);
//     }
// }

// int serveIceCream(int arr[], int &n)
// {
//     if (n == 0)
//     {
//         return -1; // No children left
//     }

//     int first = arr[0];
//     arr[0] = arr[n - 1];
//     n--;

//     maxHeapify(arr, n, 0);

//     return first;
// }

// int main()
// {
//     int *children = nullptr;
//     int n;

//     cin >> n;
//     children = new int[n];

//     for (int i = 0; i < n; i++)
//     {
//         cin >> children[i];
//     }

//     for (int i = n / 2 - 1; i >= 0; i--)
//     {
//         maxHeapify(children, n, i);
//     }

//     while (true)
//     {
//         int mostExcited = serveIceCream(children, n);

//         if (mostExcited == -1)
//         {
//             break; // No children left
//         }

//         cout << mostExcited << " ";
//     }

//     delete[] children;
//     return 0;
// }

// // You are using GCC
// #include <iostream>
// using namespace std;

// void maxHeapify(int arr[], int n, int i)
// {
//     int largest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && arr[left] < arr[largest])
//     {
//         largest = left;
//     }
//     if (right < n && arr[right] < arr[largest])
//     {
//         largest = right;
//     }
//     if (largest != i)
//     {
//         swap(arr[largest], arr[i]);
//         maxHeapify(arr, n, largest);
//     }
// }

// int serveIceCream(int arr[], int &n)
// {

//     if (n == 0)
//     {
//         return -1;
//     }
//     int first = arr[0];
//     arr[0] = arr[n - 1];
//     n--;

//     maxHeapify(arr, n, 0);
//     return first;
// }
// int main()
// {
//     int *children = nullptr;
//     int n;

//     cin >> n;
//     children = new int[n];

//     for (int i = 0; i < n; i++)
//     {
//         cin >> children[i];
//     }

//     for (int i = n / 2 - 1; i >= 0; i--)
//     {
//         maxHeapify(children, n, i);
//     }
//     int mostExcited = serveIceCream(children, n);

//     if (mostExcited != -1)
//     {
//         cout << mostExcited << endl;
//     }

//     while (n > 0)
//     {
//         int mostExcited = serveIceCream(children, n);
//         if (mostExcited != -1)
//         {
//             cout << mostExcited << " ";
//         }
//     }

//     delete[] children;
//     return 0;
// }


// #include <iostream>
// using namespace std;

// void heapify(char arr[], int n, int i)
// {
//     // Type your code
//     int largest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && arr[left] > arr[largest])
//     {
//         largest = left;
//     }
//     if (right < n && arr[right] > arr[largest])
//     {
//         largest = right;
//     }
//     if (largest != i)
//     {
//         swap(arr[largest], arr[i]);
//         heapify(arr, n, largest);
//     }
// }

// void buildMaxHeap(char arr[], int n)
// {
//     for (int i = n / 2 - 1; i >= 0; i--)
//         heapify(arr, n, i);
// }

// void heapSort(char arr[], int n)
// {
//     // Type your code
//     for (int i = n - 1; i >= 0; i--)
//     {
//         swap(arr[0], arr[i]);
//         heapify(arr, i, 0);
//     }
// }

// int main()
// {
//     int no;
//     cin >> no;
//     char arr[no];

//     for (int i = 0; i < no; i++)
//         cin >> arr[i];

//     int totalGrade = no;
//     heapSort(arr, totalGrade);

//     for (int i = 0; i < totalGrade; i++)
//         cout << arr[i] << " ";

//     return 0;
// }
// #include <iostream>
// using namespace std;

// void maxHeapify(char arr[], int n, int i)
// {
//     int largest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && arr[left] > arr[largest])
//     {
//         largest = left;
//     }
//     if (right < n && arr[right] > arr[largest])
//     {
//         largest = right;
//     }

//     if (largest != i)
//     {
//         swap(arr[i], arr[largest]);
//         maxHeapify(arr, n, largest);
//     }
// }

// void buildMaxHeap(char arr[], int n)
// {
//     for (int i = n / 2 - 1; i >= 0; i--)
//     {
//         maxHeapify(arr, n, i);
//     }
// }

// void heapSort(char arr[], int n)
// {
//     buildMaxHeap(arr, n);

//     for (int i = n - 1; i >= 0; i--)
//     {
//         swap(arr[0], arr[i]);
//         maxHeapify(arr, i, 0);
//     }
// }

// int main()
// {
//     int n;
//     cin >> n;

//     char grades[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> grades[i];
//     }

//     heapSort(grades, n);

//     for (int i = 0; i < n; i++)
//     {
//         cout << grades[i] << " ";
//     }

//     return 0;
// }

// You are using GCC
// #include <iostream>
// using namespace std;

// #define MAX_STR_LEN 100
// #define MAX_NUM_STR 100



// void MinHeapify(char arr[][MAX_STR_LEN], int n, int i)
// {
//     // Type your code
//     int smallest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && arr[left] < arr[smallest])
//     {
//         smallest = left;
//     }
//     if (right < n && arr[right] < arr[smallest])
//     {
//         smallest = right;
//     }
//     if (smallest != i)
//     {
//         swap(arr[smallest], arr[i]);
//         MinHeapify(arr, n, smallest);
//     }
// }

// void MinHeapSort(char arr[][MAX_STR_LEN], int n)
// {
//     // Type your code
//     for (int i = n - 1; i >= 0; i--)
//     {
//         swap(arr[0], arr[i]);
//         MinHeapify(arr, i, 0);
//     }
// }

// int main()
// {
//     int n;
//     cin >> n;

//     char arr[MAX_NUM_STR][MAX_STR_LEN];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     MinHeapSort(arr, n);

//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }
// You are using GCC



// // Function to delete elements greater than the threshold from the max heap
// void deleteGreaterThanThreshold(int arr[], int &n, int threshold)
// {
//     int count = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] > threshold)
//         {
//             count++;
//         }
//         else
//         {
//             arr[i - count] = arr[i];
//         }
//     }
//     n -= count;
// }

// // Function to display the elements of the array (max heap)


// // Function to delete elements within the range [start, end] from the min heap
// void deleteInRange(int arr[], int &n, int start, int end)
// {
//     if (n <= 0)
//     {
//         std::cout << "Heap is empty. Cannot delete." << std::endl;
//         return;
//     }

//     int i;
//     for (i = 0; i < n; i++)
//     {
//         if (arr[i] >= start)
//             break;
//     }

//     int j = i;
//     for (; i < n; i++)
//     {
//         if (arr[i] > end)
//             break;
//     }

//     int deleteCount = i - j;

//     if (deleteCount > 0)
//     {
//         // Shift the elements after the range [start, end]
//         for (int k = j + deleteCount; k < n; k++)
//         {
//             arr[k - deleteCount] = arr[k];
//         }
//         n -= deleteCount;
//     }

//     // Rebuild the heap to restore the heap property
//     buildMinHeap(arr, n);
// }



// // Function to delete all occurrences of the maximum element from the max heap
// // void deleteAllMaxOccurrences(int arr[], int &n)
// // {
// //     if (n <= 0)
// //     {
// //         std::cout << "Heap is empty. Cannot delete." << std::endl;
// //         return;
// //     }

// //     int maxElement = arr[0];
// //     int count = 0;

// //     // Find the number of occurrences of the maximum element
// //     for (int i = 0; i < n; i++)
// //     {
// //         if (arr[i] == maxElement)
// //         {
// //             count++;
// //         }
// //     }

// //     // Remove all occurrences of the maximum element from the heap
// //     while (count > 0)
// //     {
// //         // Replace the root with the last element
// //         arr[0] = arr[n - 1];
// //         n--;

// //         // Heapify the root to maintain the max heap property
// //         heapify(arr, n, 0);
// //         count--;
// //     }
// // }

// // void deleteMin(int arr[], int &n)
// // {
// //     if (n <= 0)
// //     {
// //         std::cout << "Heap is empty. Cannot delete." << std::endl;
// //         return;
// //     }
// //     // Replace the root with the last element
// //     arr[0] = arr[n - 1];
// //     n--;
// //     // Heapify the root to maintain the min heap property
// //     heapify(arr, n, 0);
// // }

// #include <iostream>
// #include <string>

// // Heapify the subtree rooted at index i in the array of strings arr
// void heapify(std::string arr[], int n, int i)
// {
//     int largest = i;
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;

//     if (left < n && arr[left] > arr[largest])
//         largest = left;

//     if (right < n && arr[right] > arr[largest])
//         largest = right;

//     if (largest != i)
//     {
//         std::swap(arr[i], arr[largest]);
//         heapify(arr, n, largest);
//     }
// }

// // Heap Sort for sorting the array of strings arr
// void heapSort(std::string arr[], int n)
// {
//     // Build max heap
//     for (int i = n / 2 - 1; i >= 0; i--)
//     {
//         heapify(arr, n, i);
//     }

//     // Extract elements one by one from max heap
//     for (int i = n - 1; i > 0; i--)
//     {
//         std::swap(arr[0], arr[i]);
//         heapify(arr, i, 0);
//     }
// }

// int main()
// {
//     int n;

//     std::cin >> n;
//     std::string *arr = new std::string[n];

//     for (int i = 0; i < n; i++)
//     {
//         std::cin >> arr[i];
//     }

//     heapSort(arr, n);

//     for (int i = 0; i < n; i++)
//     {
//         std::cout << arr[i] << " ";
//     }

//     // Free the dynamically allocated memory for the array
//     delete[] arr;

//     return 0;
// }


// void delelte(){
//     int maxocc=arr[0];
//     int cnt=0;

//     for(int i=0; i<n; i++){
//         if(arr[i]==maxocc){
//             cnt++;
//         }
//     }
//     while(cnt>0){
//         arr[0]=arr[n-1];
//         n--;
//         heapifi(arr,n,0);
//         cnt--;
//     }
// }

// deletehep(){
    
//     for(int i=0;i<n;i++){
//         if(arr[i]>=strat){
//             break;
//         }
//     }
//     for(int i=0;i<n;i++){
//         if(arr[i]>end){
//             break;
//         }
//     }

//     int cnt=i-j;

//     if(cnt>0){
//         for(int k=j+cnt;k<n;k++){
//             arr[k-cnt]=arr[k];
//         }
//         n-=cnt;
//     }

// }

#include <iostream>

int main()
{
    try
    {
        // Input
        int num;
        std::cout << "Enter a positive three-digit number: ";
        std::cin >> num;

        // Check if input is numeric
        if (std::cin.fail())
        {
            throw "Invalid input. Please enter a numeric value.";
        }

        // Check constraints
        if (num > 99 && num < 1000)
        {
            // Calculate sum of digits
            int sum = 0;
            int temp = num;

            while (temp > 0)
            {
                sum += temp % 10;
                temp /= 10;
            }

            // Output sum
            std::cout << "Sum of the digits is " << sum << std::endl;
        }
        else
        {
            // Print message for invalid three-digit number
            std::cout << "It's not a three digit Number or valid number." << std::endl;
        }
    }
    catch (const char *message)
    {
        // Catch and handle the exception
        std::cerr << "Error: " << message << std::endl;
    }

    return 0;
}
