#include<iostream>
#include<vector>
#include<queue>
using namespace std;

//kth smallest element

/*
void heapyfi(int arr[],int n,int i){
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;

    if(left < n && arr[largest]<arr[left]){
        largest=left;
    }
    if(right < n && arr[largest]<arr[right]){
        largest=right;
    }

    if(largest != i){
        swap(arr[largest],arr[i]);
        heapyfi(arr,n,largest);
    }
}

void heapsort(int arr[],int n){
    int size=n-1;
    while(size>0){
        swap(arr[size],arr[0]);
        size--;
        heapyfi(arr,size+1,0);
    }
}

int main(){
    int n;
    cin>>n;
    int arr[100];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=(n/2)-1;i>=0;i--){
        heapyfi(arr,n,i);
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;

    heapsort(arr,n);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    
    int k;
    cout<<"k th samallest number ";
    cin>>k;

    for(int i=0;i<n;i++){
        if(k==i+1){
            cout<<arr[i];
            break;
        }
    }

}
*/

//second approch

/*
int kthSmalleat(int arr[],int l,int r,int k){
    priority_queue<int>pq;

    //step 1
    for(int i=0; i<k; i++){
        pq.push(arr[i]);
    }

    //step2
    for(int i=k; i<=r; i++){
        if(arr[i]<pq.top()){
            pq.pop();
            pq.push(arr[i]);
        }
    }
    //ans=pq.top()
    int ans=pq.top();
    return ans;
}

int main()
{
    int n;
    cin >> n;
    int arr[100];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int k;
    cout << "Enter the value of k: ";
    cin >> k;

    int result = kthSmalleat(arr, 0, n - 1, k);
    cout << "The " << k << "-th smallest element is: " << result << endl;
}

*/

// is binari tree is heap or not

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};
};

node*buildtree(node*root){
    cout<<"enter data : ";
    int data;
    cin>>data;

    root=new node(data);

    if(data==-1){
        return NULL;
    }

    cout<<"left data -> "<<data<<endl;
    root->left=buildtree(root->left);
    cout<<"right data -> "<<data<<endl;
    root->right=buildtree(root->right);

}

int countNodes(node*root){
    //base case
    if(root==NULL)
        return 0;

    int ans=1+countNodes(root->left)+countNodes(root->right);
    return ans;

}

bool isCBT(node*root,int index,int cnt){
    if(root == NULL)
        return true;

    if(index >= cnt)
        return false;
    else{
        bool left=isCBT(root->left,2*index+1,cnt);
        bool right=isCBT(root->right,2*index+2,cnt);

        return(left && right);
    }    

}

bool isMaxOrder(node*root){
    //leaf node
    if(root->left==NULL && root->right==NULL){
        return true;
    }

    if(root->right==NULL){
        return (root->data > root->left->data);
    }else{
        bool left =isMaxOrder(root->left);
        bool right =isMaxOrder(root->right);

        return (left && right && (root->data > root->left->data && root->data > root->right->data));

    }
}
bool isHeap(node*root){
    int index=0;
    int totalcount=countNodes(root);

    if(isCBT(root,index,totalcount) && isMaxOrder(root)){
        return true;
    }
    else{
        return false;
    }

}
int main()
{
    node *root = buildtree(root);
    if (isHeap(root))
    {
        cout << "The tree is a max heap." << endl;
    }
    else
    {
        cout << "The tree is not a max heap." << endl;
    }

    // Don't forget to deallocate memory here
    // Delete the tree or use a proper destructor for your node class
    // Example: deleteTree(root);

    return 0;
}
*/

// merge two binary Max heaps

#include<vector>

/*
void heapyfi(vector<int>&arr, int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[largest] < arr[left])
    {
        largest = left;
    }
    if (right < n && arr[largest] < arr[right])
    {
        largest = right;
    }

    if (largest != i)
    {
        swap(arr[largest], arr[i]);
        heapyfi(arr, n, largest);
    }
}

vector<int>mergeHeaps(vector<int>&a,vector<int>&b,int n,int m){
    //step1 : merge both array into one 
    vector<int>ans;

    for(auto i:a){
        ans.push_back(i);
    }
    for(auto i:b){
        ans.push_back(i);
    }


    //step2 : build heap using mergea array
    int size = ans.size();
    for (int i = (size / 2) - 1; i >= 0; i--)
    {
        heapyfi(ans, size, i);
    }

    return ans;

}

int main(){
    vector<int>arr1;

    int n; 
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        arr1.push_back(a);
    }

    vector<int>arr2;

    cout<<"second array "<<endl;

    int m; 
    cin>>m;
    for(int i=0;i<m;i++){
        int a;
        cin>>a;
        arr1.push_back(a);
    }

    vector<int> mergedArr = mergeHeaps(arr1, arr2, n, m);

    cout << "Merged heap: ";
    for (int i = 0; i < mergedArr.size(); i++)
    {
        cout << mergedArr[i] << " ";
    }

    return 0;
}

*/



// 

/*
long long mincost(long long arr[],long long n){

    //create a min heap
    priority_queue<long long,vector<long long>, greater<long long> >pq;


    for(int i=0;i<n;i++){
        pq.push(arr[i]);
    }

    long long cost = 0;

    while(pq.size()>1){
        long long a=pq.top();
        pq.pop();
        long long b=pq.top();
        pq.pop();

        long long sum=a+b;

        cost+=sum;
        pq.push(sum);

    }
    return cost;

}

int main(){
    int n;
    cin>>n;

    long long arr[100];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout << mincost(arr,n);
}
*/


//convert bst to min heap

#include <iostream>
#include <vector>
using namespace std;

class node
{
public:
    int data;
    node *left;
    node *right;

    node(int val) : data(val), left(NULL), right(NULL){};
};

node *insertBST(node *root, int val)
{
    if (root == NULL)
    {
        root = new node(val);
        return root;
    }
    if (val > root->data)
    {
        root->right = insertBST(root->right, val);
    }
    else
    {
        root->left = insertBST(root->left, val);
    }

    return root;
}

void inputBST(node *&root)
{
    int data;
    cin >> data;

    while (data != -1)
    {
        root = insertBST(root, data);
        cin >> data;
    }
}

void inorder(node *root, vector<int> &in)
{
    if (root == NULL)
    {
        return;
    }

    inorder(root->left, in);
    in.push_back(root->data);
    inorder(root->right, in);
}

void fillpreorder(node *root, vector<int> &inorder, int &index)
{
    if (root == NULL)
    {
        return;
    }

    root->data = inorder[index++];
    fillpreorder(root->left, inorder, index);
    fillpreorder(root->right, inorder, index);
}

void printPreOrder(node *root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";
    printPreOrder(root->left);
    printPreOrder(root->right);
}

int main()
{
    node *root = NULL;
    cout << "Enter BST elements (enter -1 to stop): ";
    inputBST(root);

    vector<int> inOrder;
    inorder(root, inOrder);

    int index = 0;
    fillpreorder(root, inOrder, index);

    cout << "BST in pre-order traversal: ";
    // Now, you can print the BST in pre-order traversal to see the result.
    // You may write another function to print the pre-order traversal or do it directly here.
    // For example:
    printPreOrder(root);

    return 0;
}
void printPreOrder(node *root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";
    printPreOrder(root->left);
    printPreOrder(root->right);
}
