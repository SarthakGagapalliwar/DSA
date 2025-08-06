#include <iostream>
using namespace std;

int binarisearch(int arr[], int size, int key)
{
    int start =0;
    int end=size-1;
    int mid = start + (end - start) / 2; // beause of this big rang
    while(start<=end){
        if(arr[mid]==key){
            return mid;
            
        }
        // for going tto right;
        if(key>arr[mid]){
            start=mid+1;  // mid +1= midd index +1 for next index;
        }else{
            end=mid-1;
        }
        mid = start + (end - start) / 2;
    }
    return -1;
}
int main()
{
    int key;
    cout<<"which number index you want to find : ";
    cin>>key;
    int odd[5]={1,2,5,4,3};
    int even[6]={10,12,16,36,45,85};
    int index = binarisearch(even,6,key);
    cout<<"index of key is : "<<index;

}







//cheack the last and first occcernce of array
// input arr[1,2,3,3,3,4,5]
// input=3
// out =index of 3 starts from 2 ends on 5

/*
int firstOcc(int arr[],int size,int key){
    int s=0;
    int e=size-1;
    int ans=-1;
    int mid=s+(e-s)/2;
    while(s<=e){
        if(arr[mid]==key){
            ans=mid;
            e=mid-1;
        }
        else if (key > arr[mid])
        {
            s=mid+1;
        }
        else
        {
            e=mid-1;
        }
        mid = s + (e - s) / 2;
    } return ans;

}
int lastOcc(int arr[],int size,int key){
    int s = 0;
    int e = size - 1;
    int ans = -1;
    int mid = s + (e - s) / 2;
    while (s <= e)
    {
        if (arr[mid] == key)
        {
            ans = mid;
            s = mid + 1;
        }                                                                                                               
        else if (key > arr[mid])
        {
            s = mid + 1;
        }
        else
        {
            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;
}
int main(){
    int key;
    cout<<"enter the element : ";
    cin>>key;
    int array[7]={4,5,6,6,6,6,7};
    int first=firstOcc(array,7,key);
    int last=lastOcc(array,7,key);
    cout<<"first occorence of key in index is : "<<first<<endl;
    cout<<"lastoccorence of key in index is : "<<last<<endl;
    cout << "total number of occerance : " << (last - first) + 1;
}*/



// mountain qustion finding highest number index;

/*

int highernum(int arr[],int size){
    int s=0;
    int e=size-1;
    int mid=s+(e-s)/2;
    while(s<e){
        if(arr[mid]<arr[mid+1]){
            s=mid+1;
        }
        // else if (arr[mid]>arr[mid+1]){
        //     e=mid-1;
        // }
        else{
            e=mid;
        }
        mid = s + (e - s) / 2;
    }
    return s;

}
int main(){
    int array[4]={0,1,2,1};
    int highest=highernum(array,4);
    cout<<"the hightest number is : "<<highest;
}
*/

// pivot qustion;

/*
int genpivot(int arr[],int n){
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;
    while(s<e){
        if(arr[mid]>=arr[0]){
            s=mid+1;
        }else{
            e=mid;
        }
        mid = s + (e - s) / 2;
    }return s;


}
int main(){
    int array[6]={8,10,17,1,2,3};
    cout<<"the pivot element is : "<<genpivot(array,6);
}
*/




//  search in rotating sorted array

/*   plz check this again
int genpivot(int arr[], int n)
{
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;
    while (s < e)
    {
        if (arr[mid] >= arr[0])
        {
            s = mid + 1;
        }
        else
        {
            e = mid;
        }
        mid = s + (e - s) / 2;
    }
    return s;
}
int binarisearch(int arr[],int s, int e,int key){
    int start=s;
    int end=e;
    int mid = s + (e - s) / 2;
    while(start<=end){
        while(start<=end){
            if(arr[mid]==key){
                return mid;
            }else if(arr[mid]>key){
                s=mid+1;
            }else{
                e=mid-1;
            }
            int mid = s + (e - s) / 2;
        }
    }
    return -1;
}

int main(){
    int key;
    cin>>key;
    int n=5;
    int arr[5]={7,8,1,2,3};
    int pivot=genpivot(arr,5);
    if(key>arr[pivot]&& key<=arr[n]){
        cout<<binarisearch(arr,0,pivot-1,key);
    }else{
        cout<<binarisearch(arr,pivot-1,n-1,key);
    }
}

*/





// squaroot by biniari search

/*

long long int squarRoot(int n){      // we use long long beause for the biger value like 1000000
    int ans=-1;
    int s=0;
    long long int e = n;

    while (s<=e){
        long long int mid = s + (e - s) / 2;
        long long int square = mid * mid;
        if (square== n)
        {
            return mid;
        }
        else if (mid * mid < n)
        {
            ans = mid;
            s = mid + 1;
        }
        else 
        {
            e=mid-1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;  // this is very impoartant

}

double morecorrect(int n,int correct,int tempsol){
    double factor=1;
    double ans=tempsol;
    for(int i=0;i<correct;i++){
        factor=factor/10;
        for(double j=ans;j*j<n;j=j+factor){
            ans=j;
        }
    }
    return ans;   // same mistalke i have done check the retun value always
} 
int main()
{
    long long int n;
    cout<<"Enter the number : ";
    cin>>n;
    int tempsol=squarRoot(n);
    cout<<"squarRoot is : "<<morecorrect(n,3,tempsol);
}
*/