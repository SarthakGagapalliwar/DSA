#include <iostream>
#include <stack>
using namespace std;


/*
class Stack{
    public:
    int *arr;
    int top;
    int size;

    Stack(int size){
        this->size=size;
        arr=new int[size];
        this->top=-1;
    }

    void push(int element){
        if(size-top>1){
            top++;
            arr[top]=element;
        }else{
            cout<<"stak overflow";
        }
    }

    void pop(){
        if(top>=0){
            top--;
        }else{
            cout<<"stack is empty";
        }
    }

    int peek(){
        if(top>0){
            return arr[top];
        }else{
            cout<<"stack underflor";
        }
    }

    void display(){
        if(isempty()){
            cout<<"stcak is empty";
        }
        else{
            for(int i=0;i<=top;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
    }

    bool isempty(){
        return top==-1;
    }



};


*/


/*
class queue{
    public:
    int *arr;
    int qfront;
    int rear;
    int size;

    queue(){
        size=5;
        arr=new int[size];
        qfront=0;
        rear=0;
    }


    void enqueue(int element){
        if(rear==size){
            cout<<"queue is full";
            return;
        }else{
            arr[rear]=element;
            rear++;
        }
    }

    int deque(){
        if(qfront==rear){
            cout<<"queue is empty ";

        }else{
            int ans=arr[qfront];
            arr[qfront]=-1;
            qfront++;
            if(qfront==rear){
                qfront=0;
                rear=0;
            }
            return ans;
        }
    }

    int front(){
        if(qfront==rear){
            return -1;
        }else{
            return arr[qfront];
        }
    }

    void display()
    {
        if (qfront == rear)
        {
            cout << "Queue is empty" << endl;

        }
        else
        {
            for (int i = qfront; i < rear; i++)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }

    bool isEmpty()
    {
        return qfront == rear;
    }
};

int main(){
    queue myqueue;
    int n;
    cin>>n;
    if(n>5){
        cout<<"stack overflow";
    }else{
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            myqueue.enqueue(a);
        }
    }
    myqueue.display();
    cout<<endl;
    myqueue.deque();
    myqueue.display();
    cout<<endl;
    cout<<myqueue.front();
}
*/



//dequeu

/*
class doublequeue{
    int *arr;
    int size;
    int front;
    int rear;

    public:
    doublequeue(int n){
        int size=n;
        arr=new int[n];
        front=-1;
        rear=-1;
    }

    bool pushfront(int x){
        //check full cond
        if (front == 0 && rear == size - 1 || (front != 0 && rear == (front - 1) % (size - 1)))
        {
            return false;
        }
        else if(front==-1){
            front=rear=-1;
        }
        else if (!rear == size - 1 && front == 0)
        {
            front=size-1;   //
        }
        else{
            front--;
        }
        arr[front]=x;
        return true;
    }

    bool pushrear(int x)
    {
        // check full cond
        if (front == 0 && rear == size - 1 || (front !=0 &&rear == (front - 1) % (size - 1) ) )
        {
            return false;
        }
        else if (front == -1)
        {
            front = rear = -1;
        }
        else if (rear == size - 1 && front != 0)
        {
            rear = 0; // to maintain cyclic nature
        }
        else
        {
            rear++;
        }
        arr[front] = x;
        return true;
    }

    int popfront(){
        if (front == -1)
        {
            cout << "queue is empty ";
            return -1;
        }

        int ans = arr[front];
        arr[front] = -1;
        if (front == rear)
        { // single elemnt is present;
            front = rear = -1;
        }
        else if (front == size - 1)
        {
            front = 0; // to maintain cyclic nature
        }
        else
        {
            front++;
        }
    }


    int poprear(){
        if (front == -1)
        {
            cout << "queue is empty ";
            return -1;
        }

        int ans = arr[rear];
        arr[rear] = -1;
        if (front == rear)
        { // single elemnt is present;
            front = rear = -1;
        }
        else if (rear==0)
        {
            rear=size-1;// to maintain cyclic nature
        }
        else
        {
            rear--;  //normal condistion
        }
    }

    bool isempty(){
        if(front==-1){
            return true;
        }else{
            return false;
        }
    }


    int getfront(){
        if(isempty){
            return -1;
        }
        return arr[front];
    }

    int getrear(){
        if(isempty){
            return -1;
        }
        return arr[rear];
    }
};

*/



/*
int partition(int arr[],int s,int e){
    int pivot=arr[s];
    int cnt=0;

    for(int i=s+1; i<=e; i++){
        if(arr[i]<pivot){
            cnt++;
        }
    }

    int pivotindex=s+cnt;

    swap(arr[pivotindex],arr[s]);
    
    int i=s;
    int j=e;
    while(i<pivotindex && j>pivotindex){
        while(arr[i]<arr[pivotindex]){
            i++;
        }

        while(arr[j]>arr[pivotindex]){
            j--;
        }

        if(i<pivotindex && j>pivotindex){
            swap(arr[i],arr[j]);
        }
    }
    return pivotindex;

}
void quicksort(int arr[],int s,int e){
    //base case
    if(s>=e){
        return;
    }

   int  p=partition(arr,s,e);

   quicksort(arr, s, p - 1);

   quicksort(arr, p + 1, e);
}
int main(){
    int n;
    cin>>n;
    int arr[100];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    quicksort(arr,0,n-1);
    cout<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
*/
#include<queue>

/*
class node
{
public:
    int data;
    node *left;
    node *right;

    node(int val) : data(val), left(NULL), right(NULL){};
};

node *insertinBST(node *root, int val)
{
    // base case;
    if (root == NULL)
    {
        root = new node(val);
        return root;
    }

    if (val > root->data)
    {
        root->right = insertinBST(root->right, val);
    }
    else
    {
        root->left = insertinBST(root->left, val);
    }

    return root;
}

void takeinput(node *&root)
{
    int data;
    cin >> data;

    while (data != -1)
    {
        root = insertinBST(root, data);
        cin >> data;
    }
}

bool searchinBST(node *root, int x)
{
    node *temp = root;

    int index = 0;

    while (temp != NULL)
    {
        index++;

        if (temp->data == x)
        {
           cout << "Element " << x << " found at index " << index << endl;
            return true;
        }
        if (temp->data > x)
        {
            temp = temp->left;
        }
        else
        {
            temp = temp->right;
        }
    }
    cout << "Element " << x << " not found in the BST." <<endl;

    return false;
}

node *minmunBSTvalue(node *root)
{
    node *temp = root;

    while (temp->left != NULL)
    {
        temp = temp->left;
    }
    return temp;
}

node *maxmunBSTvalue(node *root)
{
    node *temp = root;

    while (temp->right != NULL)
    {
        temp = temp->right;
    }
    return temp;
}

void levelorderTraversal(node *root)
{

    if (root == NULL)
        return;

    queue<node *> q;
    q.push(root);
    q.push(NULL); // sepreter

    while (!q.empty())
    {

        node *temp = q.front();
        q.pop();

        if (temp == NULL)
        { // purana level complete travese ho chuka hai
            cout << endl;

            if (!q.empty())
            { // queue still have some child node
                q.push(NULL);
            }
        }
        else
        {

            cout << temp->data << " ";
            if (temp->left)
            {
                q.push(temp->left);
            }

            if (temp->right)
            {
                q.push(temp->right);
            }
        }
    }
}
void inorder(node*root){
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{
    node *root = NULL;

    cout << "take input of data : " << endl;
    takeinput(root);

    inorder(root);

    // int x = 7;

    // cout << searchinBST(root, x) << endl;

    // cout << "minmun ->" << minmunBSTvalue(root)->data << endl;
    // cout << "maxmum ->" << maxmunBSTvalue(root)->data << endl;

    // cout << "printing level order BST: " << endl;
    // levelorderTraversal(root);
    // cout << endl;

    // cout << "inorder traversal is:  ";
    // // inorder(root);

    // // root = deletefromBdt(root, 50);
    // cout << endl;
    // cout << "printing level order BST: " << endl;
    // levelorderTraversal(root);
    // cout << endl;

    // cout << endl;
    // cout << "inorder traversal is:  ";
    // inorder(root);
}
*/

/*
class Node{
    public:
    int data;
    Node*next;
    Node*prev;

    Node(int val):data(val),next(NULL),prev(NULL){};

    ~Node(){
        int val=this->data;
        if(next != NULL){
            delete next;
            next=NULL;
        }
        cout<<"memory is free ->"<<val<<endl;
    }


};

void insertHead(Node* &head,Node* &tail,int val){
    if(head==NULL){
        Node*temp=new Node(val);
        head=temp;
        tail=temp;
    }else{
        Node*temp=new Node(val);
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
}

void inserytail(Node* &head,Node* &tail,int val){
    if(tail==NULL){
        Node*temp=new Node(val);
        tail=temp;
        head=temp;
    }else{
        Node*temp=new Node(val);
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
    }
}

void insertAtPostion(Node* &head,Node*&tail,int pos,int val){

    if(pos==1){
        insertHead(head,tail,val);
        return;
    }

    Node*temp=head;
    int cnt=1;

    while(cnt<pos-1){
        temp=temp->next;
        cnt++;
    }

    //insertion in last pos
    if(temp->next==NULL){
        inserytail(head,tail,val);
        return;
    }

    Node* nodeToInsert=new Node(val);
    nodeToInsert->next=temp->next;
    temp->next->prev=nodeToInsert;
    temp->next=nodeToInsert;
    nodeToInsert->prev=temp;


}
void deletetion(int pos,Node* &head,Node* &tail){
    //deleting first

    if(pos==1){
        Node*temp=head;
        temp->next=temp;
        temp->next->prev=NULL;
        temp->next=NULL;

        delete temp;

    }else{

        //curr or last
        Node*curr=head;
        Node*prev=NULL;

        int cnt=1;
        while(cnt<pos){
            prev=curr;
            curr=curr->next;
            cnt++;
        }

        curr->prev=NULL;
        prev->next=curr->next;
        if (curr == tail)
        {
            // If the last node is deleted, update tail.
            tail = prev;
        }
        curr->next=NULL;

        delete curr;
    }
}

void print(Node*head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;

}

int main(){
    Node*head=NULL;
    Node*tail=NULL;

    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int a;
        cin>>a;

        inserytail(head,tail,a);
    }
    print(head);
    cout<<endl;

    insertAtPostion(head,tail,n+1,50);
    print(head);

    cout<<endl;
    deletetion(6,head,tail);
    print(head);
    cout<<endl;
    cout<<head->data<<endl;
    cout<<tail->data<<endl;

}

*/


// #include<stack>

// void sordstack(stack<int>&stack,int num){
//     //bsae case
//     if(stack.empty() || stack.top()<=num){
//         stack.push(num);
//         return;
//     }

//     int gtr=stack.top();
//     stack.pop();

//     sordstack(stack,num);

//     stack.push(gtr);

// }

// void solve(stack<int> &stack)
// {
//     //base case
//     if(stack.empty()){
//         return;
//     }

//     int num=stack.top();
//     stack.pop();

//     solve(stack);

//     sordstack(stack,num);
// }

// int main(){
//    stack<int>s;
//    int n;
//    cin>>n;

//    for(int i=0; i<n; i++){
//     int a;
//     cin>>a;
//     s.push(a);
//    }

//    solve(s);
//    while(!s.empty()){
//     cout<<s.top()<<" ";
//     s.pop();
//    }
// }



// #include <iostream>
// using namespace std;

// const int MAX_SIZE = 100;
// int arr[MAX_SIZE];
// int top = -1;

// void push(int item)
// {
//     if (top == MAX_SIZE - 1)
//     {
//         cout << "Overflow" << endl;
//     }
//     else
//     {
//         arr[++top] = item;
//         cout << "Element " << item << " pushed into the stack" << endl;
//     }
// }

// int pop()
// {
//     if (top == -1)
//     {
//         cout << "Underflow" << endl;
//         return -1;
//     }
//     else
//     {
//         int item = arr[top];
//         top--;
//         cout << "Element " << item << " popped from the stack." << endl;
//         return item;
//     }
// }

// void display()
// {
//     if (top == -1)
//     {
//         cout << "Stack is empty" << endl;
//     }
//     else
//     {
//         cout << "Elements in the stack: ";
//         for (int i = top; i >= 0; --i)
//         {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }
// }

// int main()
// {
//     int choice=1;

//     while (choice != 0)
//     {
//         cin >> choice;

//         switch (choice)
//         {
//         case 1:
//             int item;
//             // cout << "Enter item to push: ";
//             cin >> item;
//             push(item);
//             break;
//         case 2:
//             int poppedItem;
//             poppedItem = pop();
//         case 3:
//             display();
//             break;
//         case 4:
//             cout << "Exiting program" << endl;
//             choice=0;
//             break;
//         default:
//             cout << "Invalid choice, please try again." << endl;
//             break;
//         }
//     }
//     return 0;
// }

#include <iostream>
#include <unordered_set>

// // Define the structure for a binary tree node
// struct Node
// {
//     int data;
//     Node *left;
//     Node *right;
// };

// // Function to count the number of nodes in the binary tree
// int nodeCount(Node *root)
// {
//     if (root == nullptr)
//     {
//         return 0;
//     }
//     return 1 + nodeCount(root->left) + nodeCount(root->right);
// }

// // Function to create a new binary tree node
// Node *createNode(int data)
// {
//     Node *newNode = new Node();
//     newNode->data = data;
//     newNode->left = newNode->right = nullptr;
//     return newNode;
// }

// // Function to build a binary tree
// Node *buildBinaryTree()
// {
//     int data;
//     std::cin >> data;

//     if (data == -1)
//     {
//         return nullptr;
//     }

//     Node *root = createNode(data);

//     root->left = buildBinaryTree();
//     root->right = buildBinaryTree();

//     return root;
// }

// // Function to check if a binary tree has duplicate values
// bool hasDuplicateValues(Node *root)
// {
//     if (root == nullptr)
//     {
//         return false;
//     }

//     std::unordered_set<int> values;
//     return hasDuplicateValuesRecursive(root, values);
// }

// bool hasDuplicateValuesRecursive(Node *root, std::unordered_set<int> &values)
// {
//     if (root == nullptr)
//     {
//         return false;
//     }

//     if (values.find(root->data) != values.end())
//     {
//         return true; // Found a duplicate value
//     }

//     values.insert(root->data);

//     return hasDuplicateValuesRecursive(root->left, values) || hasDuplicateValuesRecursive(root->right, values);
// }

// int main()
// {
//     Node *root = nullptr;

//     root = buildBinaryTree();

//     if (hasDuplicateValues(root))
//     {
//         std::cout << "Yes" << std::endl;
//     }
//     else
//     {
//         std::cout << "No" << std::endl;
//     }

//     return 0;
// }


//heapfi

// void heapyfi(int arr[],int n, int i){
//     int largest=i;
//     int left=2*i+1;
//     int right=2*i+2;

//     if(left<n && arr[left]>arr[largest]){
//         largest=left;
//     }
//     if(right<n && arr[right]>arr[largest]){
//         largest=right;
//     }
//     if(i!=largest){
//         swap(arr[i],arr[largest]);
//         heapyfi(arr,n,largest);
//     }
// }

// void minhep(int arr[],int n,int i){
//     int smallest=i;
//     int left=2*i+1;
//     int right=2*i+2;

//     if(left<n && arr[smallest]>arr[left]){
//         smallest=left;
//     }
//     if(right<n && arr[smallest]>arr[right]){
//         smallest=right;
//     }
//     if(smallest!=i){
//         swap(arr[smallest],arr[i]);
//         heapyfi(arr,n,smallest);
//     }
// }


// void heapsort(int arr[],int n){
//     int size=n;
//     while(size>0){
//         swap(arr[size-1],arr[0]);
//         size--;
//         heapyfi(arr,n,0);
//     }
// }

// int main(){
//     int arr[100];
//     int n;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     };

//     for(int i=n/2-1;i>=0;i--){
//         heapyfi(arr,n,i);
//     }

//     heapsort(arr,n);
//     for(int i=0; i < n;  i++){
//         cout<<arr[i]<<" ";
//     }

    
// }

// You are using GCC

// You are using GCC
#include <iostream>
using namespace std;

struct Player
{
    int score;
};

void swap(Player &a, Player &b)
{
    Player temp = a;
    a = b;
    b = temp;
}

void insertPlayer(Player heap[], int &heapSize, Player newPlayer)
{
    heapSize = heapSize + 1;
    int index = heapSize;
    heap[index] = newPlayer;

    while (index > 1)
    {
        int parent = index / 2;
        if (heap[parent].score < heap[index].score)
        {
            swap(heap[parent], heap[index]);
            index = parent;
        }
        else
        {
            return;
        }
    }
}
void printHeap(Player heap[], int heapSize)
{
    for (int i = 1; i <= heapSize; i++)
    {
        cout << heap[i].score << " ";
    }
}

int main()
{
    Player maxHeap[100];
    int heapSize = 0;

    while (true)
    {
        Player newPlayer;
        if (!(cin >> newPlayer.score))
        {
            break;
        }

        insertPlayer(maxHeap, heapSize, newPlayer);
    }

    printHeap(maxHeap, heapSize);

    return 0;
}

// You are using GCC
#include <iostream>
using namespace std;
void max_heap(int *a, int m, int n)
{
    int largest = n;
    int left = 2 * n;
    int right = 2 * n + 1;

    if (left <= m && a[left] > a[largest])
    {
        largest = left;
    }
    if (right <= m && a[right] > a[largest])
    {
        largest = right;
    }
    if (n != largest)
    {
        swap(a[largest], a[n]);
        max_heap(a, m, largest);
    }
}
void build_maxheap(int *a, int n)
{
    int k;
    for (k = n / 2; k >= 1; k--)
    {
        max_heap(a, n, k);
    }
}
int main()
{
    int n, i;
    cin >> n;

    int a[101];
    for (i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    build_maxheap(a, n);
    for (i = 1; i <= n; i++)
    {
        cout << a[i] << " ";
    }
}