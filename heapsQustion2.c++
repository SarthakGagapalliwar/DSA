#include <iostream>
#include <vector>
#include <queue>
#include<algorithm>
using namespace std;


//kth largest sum os subarray

/*
int getKthLargest(vector<int>&arr,int k){
    vector<int>sumStore;
    int n =arr.size();
    for(int i=0;i<n;i++){
        int sum=0;

        for(int j=i; j<n; j++){
            sum+=arr[j];
            sumStore.push_back(sum);
        }
    }

    sort(sumStore.begin(), sumStore.end() );

    return sumStore[sumStore.size() - k];
}

int main(){
    vector<int>arr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        arr.push_back(a);
    }

    cout<<getKthLargest(arr,1);
}
*/

// second approach using heap

/*
int getKthLargest(vector<int>&arr,int k){

    priority_queue<int,vector<int>, greater<int> > mini;

    int n = arr.size();
    for(int i=0; i<n; i++){
        int sum=0;
        for(int j=i; j<n; j++){
            sum+=arr[j];

            if(mini.size()<k){
                mini.push(sum);
            }else{
                if(sum>mini.top()){
                    mini.pop();
                    mini.push(sum);
                }
            }
        }
    }
    return mini.top();
}

int main()
{
    vector<int> arr;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
    }

    cout << getKthLargest(arr, 1);
}
*/

//merge k sorted arr

class node{
    public:
        int data;
        int i;
        int j;

        node(int data,int row,int col){
            this->data=data;
            i=row;
            j=col;
        }

};

class compare{
    public:
    bool operator()(node*a,node*b){
        return a->data > b->data;
    }
};

vector<int>mergeKSortedArray(vector<vector<int>>&karr,int k){

    priority_queue<node*,vector<node*>,compare>minHeap;

    //step1: saare array ke first element insert h

    for(int i=0; i<k; i++){
        node*temp=new node(karr[i][0],i,0);
        minHeap.push(temp);
    }

    //step 2
    vector<int>ans;

    while(minHeap.size()>0){
        node*temp=minHeap.top();
        ans.push_back(temp->data);
        minHeap.pop();

        int i=temp->i;
        int j=temp->j;

        if(j+1<karr[i].size()){
            node*next=new node(karr[i][j+1],i,j+1);
            minHeap.push(next);
        }


    }

    return ans;


}
