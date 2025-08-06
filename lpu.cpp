// int mergedArray[size1 + size2]; // The merged array can be at most the sum of the sizes of array1 and array2.
// int mergedSize = 0;             // Keeps track of the size of the merged array

// // Merge the arrays
// for (int i = 0; i < size1; i++)
// {
//     mergedArray[mergedSize] = array1[i];
//     mergedSize++;
// }

// for (int i = 0; i < size2; i++)
// {
//     mergedArray[mergedSize] = array2[];
//     mergedSize++;
// }

// // Print unique elements
// for (int i = 0; i < mergedSize; i++)
// {
//     int isUnique = 1; // Flag to check if the element is unique

//     for (int j = i + 1; j < mergedSize; j++)
//     {
//         if (mergedArray[i] == mergedArray[j])
//         {
//             isUnique = 0;
//             break;
//         }
//     }

//     if (isUnique)
//     {
//         cout << mergedArray[i] << " ";
//     }
// }

// return 0;
// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n, m;
//     cin >> n;
//     vector<int> a(n);

//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }

//     cin >> m;
//     vector<int> b(m);

//     for (int i = 0; i < m; i++)
//     {
//         cin >> b[i];
//     }

//     int size = max(n, m);
//     vector<int> merged;

//     for (int i = 0; i < size; i++)
//     {
//         int sum = 0;
//         if (i < n)
//         {
//             sum += a[i];
//         }
//         if (i < m)
//         {
//             sum += b[i];
//         }
//         merged.push_back(sum);
//     }

//     for (int i = merged.size() - 1; i >= 0; i--)
//     {
//         cout << merged[i] << " ";
//     }

//     return 0;
// }
// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n1, n2;
//     int arr1[100];
//     cin >> n1;
//     for (int i = 0; i < n1; i++)
//     {
//         cin >> arr1[i];
//         arr1[i]*=-1;
//     }

//     int arr2[100];
//     cin >> n2;
//     for (int i = 0; i < n2; i++)
//     {
//         cin >> arr2[i];
//         arr2[i]*=-1;
//     }

//     int m = max(n1, n2);
//     int arr3[100] = {0}; // Initialize with zeros

//     for (int i = 0; i < m; i++)
//     {
//         if (i < n1)
//         {
//             arr3[i] += arr1[i];
//         }
//         if (i < n2)
//         {
//             arr3[i] += arr2[i];
//         }
//     }

//     for (int i = 0; i < m; i++)
//     {
//         cout << arr3[i] << " ";
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int binS(int arr[], int n, int k)
// {
//     int s = 0;
//     int e = n - 1;
//     int mid = s + ((e - s) / 2);

//     while (s <= e)
//     {
//         if (arr[mid] == k)
//         {
//             return mid;
//         }
//         if (k > arr[mid])
//         {
//             s = mid + 1;
//         }
//         else
//         {
//             e = mid - 1;
//         }
//         mid = s + ((e - s) / 2);
//     }
//     return -1;
// }
// int main()
// {
//     int n;
//     cin >> n;
//     int arr[100];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     int k;
//     cin >> k;

//     int p = binS(arr, n, k);
//     if (p != -1)
//     {
//         cout << "Element" << k << "is present at index " << p;
//     }
// }

// #include <iostream>
// #include <string>
// #include <algorithm>

// using namespace std;

// bool isWordPresent(const string &sentence, const string &target_word)
// {
//     string lowercase_sentence = sentence;
//     transform(lowercase_sentence.begin(), lowercase_sentence.end(), lowercase_sentence.begin(), ::tolower);
//     string lowercase_target = target_word;
//     transform(lowercase_target.begin(), lowercase_target.end(), lowercase_target.begin(), ::tolower);

//     size_t pos = lowercase_sentence.find(lowercase_target);
//     return pos != string::npos;
// }

// int main()
// {
//     string sentence, target_word;
//     getline(cin, sentence);
//     getline(cin, target_word);

//     if (isWordPresent(sentence, target_word))
//     {
//         cout << "The word '" << target_word << " ' is present in the given sentence." << endl;
//     }
//     else
//     {
//         cout << "The word '" << target_word << "' is not present in the given sentence." << endl;
//     }

//     return 0;
// }

// #include <iostream>
// #include <vector>
// #include <algorithm>

// int findClosest(std::vector<int> &arr, int target)
// {
//     int left = 0;
//     int right = arr.size() - 1;

//     while (left <= right)
//     {
//         int mid = left + (right - left) / 2;

//         if (arr[mid] == target)
//         {
//             return mid;
//         }
//         else if (arr[mid] < target)
//         {
//             left = mid + 1;
//         }
//         else
//         {
//             right = mid - 1;
//         }
//     }

//     if (right < 0)
//     {
//         return 0;
//     }
//     else if (left >= arr.size())
//     {
//         return arr.size() - 1;
//     }

//     if (target - arr[right] <= arr[left] - target)
//     {
//         return right;
//     }

//     return left;
// }

// int main()
// {
//     int n;
//     std::cin >> n; // Size of the array
//     std::vector<int> arr(n);

//     for (int i = 0; i < n; ++i)
//     {
//         std::cin >> arr[i];
//     }

//     int target, k;
//     std::cin >> target; // Target value
//     std::cin >> k;      // Number of closest elements

//     int closestIndex = findClosest(arr, target);

//     std::vector<int> closestElements;
//     closestElements.push_back(arr[closestIndex]);

//     int left = closestIndex - 1;
//     int right = closestIndex + 1;

//     while (closestElements.size() < k)
//     {
//         if (left >= 0 && (right >= arr.size() || target - arr[left] <= arr[right] - target))
//         {
//             closestElements.push_back(arr[left]);
//             --left;
//         }
//         else if (right < arr.size())
//         {
//             closestElements.push_back(arr[right]);
//             ++right;
//         }
//     }

//     for (int i = 0; i < k; ++i)
//     {
//         std::cout << closestElements[i] << " ";
//     }

//     return 0;
// }
#include <iostream>
#include <vector>
#include <algorithm>

// #include <iostream>
// using namespace std;

// int findCrossOver(int arr[], int low, int high, int x)
// {
//     if (arr[high] <= x)
//         return high;
//     if (arr[low] > x)
//         return low;

//     int mid = (low + high) / 2;

//     if (arr[mid] <= x && arr[mid + 1] > x)
//         return mid;

//     if (arr[mid] < x)
//         return findCrossOver(arr, mid + 1, high, x);

//     return findCrossOver(arr, low, mid - 1, x);
// }

// void printKclosest(int arr[], int x, int k, int n)
// {
//     int l = findCrossOver(arr, 0, n - 1, x);
//     int r = l + 1;
//     int count = 0;

//     if (arr[l] == x)
//         l--;

//     while (l >= 0 && r < n && count < k)
//     {
//         if (x - arr[l] < arr[r] - x)
//             cout << arr[l--] << " ";
//         else
//             cout << arr[r++] << " ";
//         count++;
//     }

//     while (count < k && l >= 0)
//         cout << arr[l--] << " ", count++;

//     while (count < k && r < n)
//         cout << arr[r++] << " ", count++;
// }

// int main()
// {
//     int n;
//     cin >> n;

//     int *arr = new int[n];
//     for (int i = 0; i < n; i++)
//     {
//         std::cin >> arr[i];
//     }

//     int x;
//     cin >> x;

//     int k;
//     cin >> k;

//     printKclosest(arr, x, k, n);

//     delete[] arr;

//     return 0;
// }

// You are using GCC
#include <iostream>
#include <vector>

using namespace std;

int binarySearch(const vector<int> &nums, int target)
{
    int left = 0;
    int right = nums.size() - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)
        {
            return mid; // Found the target
        }
        else if (nums[mid] < target)
        {
            left = mid + 1; // Move to the right half
        }
        else
        {
            right = mid - 1; // Move to the left half
        }
    }

    return -1; // Target not found
}

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> nums[i];
    }

    int target;
    cin >> target;

    int result = binarySearch(nums, target);
    if (result != -1)
    {

        cout << "Target found at index: " << result << endl;
    }
    else
    {
        cout << result;
    }

    return 0;
}

#include <stdio.h>

int countLessThanOrEqualToMid(int matrix[], int rows, int cols, int mid)
{
    int count = 0;
    int row = rows - 1;
    int col = 0;

    while (row >= 0 && col < cols)
    {
        if (matrix[row * cols + col] <= mid)
        {
            count += (row + 1);
            col++;
        }
        else
        {
            row--;
        }
    }

    return count;
}

int findMedian(int matrix[], int rows, int cols)
{
    int low = matrix[0];
    int high = matrix[rows * cols - 1];

    while (low < high)
    {
        int mid = low + (high - low) / 2;
        int count = countLessThanOrEqualToMid(matrix, rows, cols, mid);

        if (count <= (rows * cols) / 2)
        {
            low = mid + 1;
        }
        else
        {
            high = mid;
        }
    }

    return low;
}

int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    int matrix[m][n];

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    int median = findMedian((int *)matrix, m, n);
    printf("%d\n", median);

    return 0;
}

**-******

#include <stdio.h>

        int
        findPeakElement(int arr[], int n)
{
    int left = 0, right = n - 1;
    while (left < right)
    {
        int mid = left + (right - left) / 2;
        if (arr[mid] < arr[mid + 1])
        {
            left = mid + 1;
        }
        else
        {
            right = mid;
        }
    }
    return arr[left];
}

int main()
{
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int peak = findPeakElement(arr, n);
    printf("%d\n", peak);

    return 0;
}