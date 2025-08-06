#include<iostream>
#include<queue>
#include<vector>
using namespace std;

// max heap

class heap{
    public:
    int arr[100];
    int size =0;

    heap(){

    }

    void insert(int val){
        size=size+1;
        int index=size;
        arr[index]=val;  

        while(index>1){
            int parent=index/2-1;

            if(arr[parent]<arr[index]){
                swap(arr[parent],arr[index]);
                index=parent;
            }else{
                return;
            }

        }
    }

    void deletefromheadp(){
        if(size==0){
            cout<<"nothing to delete "<<endl;
            return;
        }
        //put last index to first
        arr[1]=arr[size];
        //step 3 remove last index;
        size--;

        //takle node top its corect index;
        int i=1;
        while(i<size){
            int leftIndex=2*i;
            int rightIndex=2*i+1;

            if(leftIndex<size && arr[i]<arr[leftIndex]){
                swap(arr[i],arr[leftIndex]);
                i=leftIndex;
            }
            else if(rightIndex<size && arr[i]<arr[rightIndex]){
                swap(arr[i],arr[rightIndex]);
                i=rightIndex;
            }else{
                return;
            }
        }
    }

    void print(){
        for(int i=1;i<=size;i++){
            cout<<arr[i]<<" ";

        }cout<<endl;
    }
};

void heapify(int arr[],int n,int i){
    int largest=i;
    int  left=2*i+1;
    int right=2*i+2;

    if(left<n && arr[largest]<arr[left]){
        largest=left;
    }
    if(right<n && arr[largest]<arr[right]){
        largest=right;
    }

    if(largest != i){
        swap(arr[largest],arr[i]);
        heapify(arr,n,largest);
    }
}

void heapifymin(int arr[],int n,int i){
    int smallest=i;
    int  left=2*i+1;
    int right=2*i+2;

    if (left < n && arr[smallest] > arr[left])
    {
        smallest = left;
    }
    if (right < n && arr[smallest] > arr[right])
    {
        smallest = right;
    }

    if (smallest != i)
    {
        swap(arr[smallest], arr[i]);
        heapifymin(arr, n, smallest);
    }
}


void heapSort(int arr[],int n){
    int size=n;
    while (size > 1)
    {
        swap(arr[size],arr[1]);

        size--;

        heapify(arr,n,1);
    }
}
int main(){

    // int arr[6]={-1,54,53,55,52,50};

    // int n=5;

    // for(int i=(n/2);i>0;i--){
    //     heapify(arr,n,i);
    // }
    // cout<<"prinbrt heap  ->"<<endl;
    // for(int i=1; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }
    // //heap sort
    // heapSort(arr,n);

    // cout<<endl<<"sort ->"<<endl;
    // for(int i=1; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }



    //min

    // int n;
    // cin>>n;
    // int arr[100];
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }

    // for(int i=(n/2)-1;i>=0;i--){
    //     heapifymin(arr,n,i);
    // }

    // cout<<"printing the array now "<<endl;
    // for(int i=0; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }

    //max heap
// cout<<"usoiing priorty queue here ";
//     priority_queue<int>pq;

//     pq.push(68);
//     pq.push(75);
//     pq.push(86);
//     pq.push(6);
//     pq.push(8);
//     pq.push(65);

//     cout<<"top->"<<pq.top()<<endl;
//     pq.pop();
//     cout<<"top->"<<pq.top()<<endl;


//     //min heap

//     priority_queue<int,vector<int>,greater<int> >minheap;

//     minheap.push(68);
//     minheap.push(75);
//     minheap.push(86);
//     minheap.push(6);
//     minheap.push(8);
//     minheap.push(65);

//     cout << "top->" << minheap.top() << endl;
//     minheap.pop();
//     cout << "top->" << minheap.top() << endl;
}
 