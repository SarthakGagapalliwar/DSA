#include <iostream>
using namespace std;
#include <string>

// int main(){
//     int number[15]{1,5,6,8,5,3};
//     int n=15;
//     for(int i=0;i<n;i++){
//         cout<< number[i]<<" ";

//     }
//     // initilastion all location zero(0)
//     int number2[15]{0};
//     n=15;
//     cout<<"printing all arry"<<endl;
//     for(int i=0;i<n;i++){
//         cout<<number2[i]<<" ";

//     }
//     //not possibale for below line two makw every one 1 by this code
//     int number3[15]{1};
//     n=15;
//     cout<<"printing all arry"<<endl;
//     for(int i=0;i<n;i++){
//         cout<<number3[i]<<" ";

//     }
// }/

// array in function

// void printarray(int arr[], int size){
//     cout<<"printing all arry"<<endl;
//     for(int i =0; i<size;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<"printing statment done"<<endl;

// }
// int main(){
//     int third[15]{2,7};
//     // int n=15;
//     printarray(third,15);

//     int forth[10]{2,6,5,4,7,8,9};
//     printarray(forth,10);

//     int fifth[10]{1};
//     printarray(fifth,10);

//     int sixth[12]{0};
//     printarray(sixth,12);

//     int fifthsize = sizeof(fifth)/sizeof(int);
//     cout<<"size of array "<<fifthsize<<endl;

// }

// printing the maxmum and minimun vlaue from array

// int getmax(int num[],int size){  //int size ask
//     int max=INT32_MIN;
//     for(int i=0;i<size;i++){
//         if(num[i]>max){
//             max=num[i];
//         }
//     }
//     return max;
// }
// int getmin(int num[],int n){  //same here
//     int min=INT32_MAX;
//     for(int i=0;i<n;i++){
//         if(num[i]<min){       // maxi=max(maxi,num[i]);
//             min=num[i];
//         }
//     }
//     return min;
// }
// int main(){
//     int size;
//     cout<<"enter the size of array"<<endl;
//     cin>>size;
//     int num[100];

//     for(int i=0;i<size;i++){
//         cin>>num[i];
//     }

//     cout<<"maximun value is "<<getmax(num, size)<<endl;
//     cout<<"minmun value is "<<getmin(num, size)<<endl;
// }

#include <iostream>
#include <vector>
#include <string>

#include <iostream>
#include <string>

// int main()
// {
//     int size;
//     cout << "Enter the size of the array: ";
//     cin >> size;
//     cin.ignore(); // Clear the newline character from previous input

//     string array[100]; // Assuming a maximum size of 100 for the array

//     cout << "Enter array elements:" << std::endl;
//     for (int i = 0; i < size; i++)
//     {
//         getline(std::cin, array[i]);
//     }

//     string searchString;
//     cout << "Enter the string to be searched: ";
//     getline(std::cin, searchString);

//     int foundIndex = -1; // Initialize with -1 to indicate not found

//     for (int i = 0; i < size; i++)
//     {
//         if (array[i] == searchString)
//         {
//             foundIndex = i;
//             break; // Exit loop if found
//         }
//     }

//     if (foundIndex != -1)
//     {
//         std::cout << "String found at index: " << foundIndex << std::endl;
//     }
//     else
//     {
//         std::cout << "String not found in the array." << std::endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cin >> n;
//     int arr[100];

//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     int count = 0;

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         { // Corrected this line
//             if (arr[i] == arr[j])
//             {
//                 count++;
//                 cout << arr[j] << " ";
//             }
//         }
//     }

//     cout << count;

//     return 0;
// }

/*
void bubbleSort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main()
{
    vector<int> arr;
    int n, m;
    cin >> n;

    int mini = INT32_MAX;
    int maxi = INT32_MIN;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
        if (mini > a)
        {
            mini = a;
        }
        if (maxi < a)
        {
            maxi = a;
        }
    }

    cin >> m;
    for (int i = 0; i < m; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
        if (mini > a)
        {
            mini = a;
        }
        if (maxi < a)
        {
            maxi = a;
        }
    }
    vector<int> uniqueArr;
    for (int i = 0; i < arr.size(); i++)
    {
        bool isDuplicate = false;

        for (int j = 0; j < uniqueArr.size(); j++)
        {
            if (arr[i] == uniqueArr[j])
            {
                isDuplicate = true;
                break;
            }
        }


        if (!isDuplicate)
        {
            uniqueArr.push_back(arr[i]);
        }
    }

    bubbleSort(arr);


    cout << "Array elements (unique): ";
    for (int i = 0; i < uniqueArr.size(); i++)
    {
        cout << uniqueArr[i] << " ";
    }
    cout << endl;

    cout << "Minimum: " << mini << endl;
    cout << "Maximum: " << maxi << endl;

    return 0;
}
*/

// 1 2 2 2 3   arr
//  1  2  3         unique

/*
int main()
{
    vector<int> arr;
    int n, m;
    cout << "enter first array : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
    }
    cout << "enter second array :";
    cin >> m;

    for (int i = 0; i < m; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
    }

    vector<int> uniquearr;
    for (int i = 0; i < arr.size(); i++)
    {
        bool isduplicate = false;
        for (int j = 0; j < uniquearr.size(); j++)
        {
            if (arr[i] == arr[j])
            {
                isduplicate = true;
                break;
            }
        }
            if (!isduplicate){
                uniquearr.push_back(arr[i]);
            }
    }

    for(int i=0;i<uniquearr.size();i++){
        cout<<uniquearr[i]<<" ";

    }
    return 0;
}
*/

int reverce(int n){
    int reverse=0;
    while(n!=0){
        reverse=reverse*10 + n%10;
        n/=10;
    }
    return reverse;

}
int main(){
    int n;
    cin>>n;

    cout<<reverce(n);


}