#include <iostream>
using namespace std;

// struct node
// {
//     int data;
//     struct node*next;

//     node(int val):data(val),next(NULL){};
// };

// void inserthead(node*&head,node*&tail, int val){
//     if(head==NULL){
//         node*temp=new node(val);
//         head=temp;
//         tail=temp;
//     }
//     else{
//         node*temp=new node(val);
//         temp->next=head;
//         head=temp;
//     }
// }

// void insertTail(node*&head,node*&tail, int val){
//     if(head==NULL){
//     node* newnode = new node(val);
//      head=newnode;
//      tail=newnode;
//     }else{
//     node* newnode = new node(val);
//     tail->next=newnode;

//     tail=tail->next;
//     }
// }
// void printalternate(node*head){
//     node*temp=head;
//     while(temp!=NULL){
//         cout<<temp->next->data<<"->";
//         temp=temp->next->next;
//     }
// }

// void print(node*head){
//     node*temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<"->";
//         temp=temp->next;
//     }
// }
// int main(){
//     node*head=NULL;
//     node*tail=NULL;
//     int n;
//     cin>>n;
//     for(int i=0; i<n; i++){
//         int a;
//         cin>>a;
//         inserthead(head,tail,a);
//     }
//     print(head);
//     cout<<endl;
//     int m;
//     cin>>m;
//     insertTail(head,tail,m);
//     print(head);
// }

// #include<string>

// struct node{
//     string data;
//     struct node*next;

//     node(string val):data(val),next(NULL){};
// };

// void inserttail(node*&head,node*&tail,string val){
//     if(head==NULL){
//         node* temp=new node(val);
//         head=temp;
//         tail=temp;
//     }else{
//         node*temp=new node(val);
//         tail->next=temp;
//         tail=tail->next;
//     }
// }
// void inserthead(node*&head,node*&tail,string val){
//     if(head==NULL){
//         node* temp=new node(val);
//         head=temp;
//         tail=temp;
//     }else{
//         node*temp=new node(val);
//         temp->next=head;
//         head=temp;
//     }
// }
// void inseratposition(node*&head,node*&tail,string val,int pos){
//     if(pos==1){
//         inserthead(head,tail,val);
//     }
//     int cnt=1;
//     node*curr=head;
//     node*prev=tail;
//     while(cnt!=pos-1 ){
//         prev=curr;
//         curr=curr->next;
//         cnt++;
//     }
//     if(curr->next==NULL){
//         inserttail(head,tail,val);
//     }
//     node *temp=new node(val);
//     temp->next=curr->next;
//     curr->next=temp;

// }
// void print(node*head){
//     node*temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }

// int main(){
//     node*head=NULL;
//     node*tail=NULL;

//     int n;
//     cin>>n;
//     for(int i=0; i<n; i++){
//         string a;
//         cin>>a;
//         inserttail(head,tail,a);
//     }
//     print(head);
//     string s;
//     cin>>s;
//     int pos;
//     cin>>pos;

//     inseratposition(head,tail,s,pos);
//     print(head);

// }

// struct node
// {
//     int data;
//     struct node *next;

//     node(int val) : data(val), next(NULL){};
// };

// void inserthead(node *&head, node *&tail, int val)
// {
//     if (head == NULL)
//     {
//         node *temp = new node(val);
//         head = temp;
//         tail = temp;
//     }
//     else
//     {
//         node *temp = new node(val);
//         temp->next = head;
//         head = temp;
//     }
// }

// void insertTail(node *&head, node *&tail, int val)
// {
//     if (head == NULL)
//     {
//         node *newnode = new node(val);
//         head = newnode;
//         tail = newnode;
//     }
//     else
//     {
//         node *newnode = new node(val);
//         tail->next = newnode;

//         tail = tail->next;
//     }
// }
// void printalternate(node *head)
// {
//     node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->next->data << "->";
//         temp = temp->next->next;
//     }
// }

// void print(node *head)
// {
//     node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << "->";
//         temp = temp->next;
//     }
// }
// int main()
// {
//     node *head = NULL;
//     node *tail = NULL;
//     while (1)
//     {
//         int a;
//         cin >> a;
//         if (a >= 0)
//         {
//             insertTail(head, tail, a);
//         }
//         else
//         {
//             break;
//         }
//     }
//     print(head);
// }

// struct node{
//     int data;
//     node*next;

//     node(int val):data(val),next(NULL){};

// };
// void inserthead(node*&head,int val){
//     if(head==NULL){
//         node*temp=new node(val);
//         head=temp;
//     }else{
//         node*temp=new node(val);
//         temp->next=head;
//         head=temp;
//     }
//     cout<<"node inserted"<<endl;
// }
// void print(node*head){
//     node*temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     node*head=NULL;
//     int n;
//     int choice;
//     choice=0;
//     while(choice==0){
//         cin>>n;
//         cin>>choice;
//         inserthead(head,n);
//     }
//     print(head);
//     cout<<endl<<"node ended"<<endl;
// }

// struct node{
//     char data;
//     node*next;

//     node(char val):data(val),next(NULL){};

// };
// void inserttail(node*&head,node*&tail,char val){
//     if(head==NULL){
//         node*temp=new node(val);
//         head=temp;
//         tail=temp;
//     }else{
//         node*temp=new node(val);
//         tail->next=temp;
//         tail=tail->next;
//     }
//     // cout<<"node inserted"<<endl;
// }
// void inserthead(node*&head,node*&tail,char val){
//     if(head==NULL){
//         node*temp=new node(val);
//         head=temp;
//         tail=temp;
//     }else{
//         node*temp=new node(val);
//         temp->next=head;
//         head=temp;
//     }
//     // cout<<"node inserted"<<endl;
// }
// void inseratpos(node*&head,node*&tail,int pos,char val){
//     if(pos==1){
//         inserthead(head,tail,val);
//     }
//     int cnt=0;
//     node*curr=head;
//     node*prev=NULL;
//     while(cnt!=pos+1 && curr !=NULL){
//         prev=curr;
//         curr=curr->next;
//         cnt++;
//     }
//     node* temp=new node(val);
//     temp->next=curr;
//     prev->next=temp;
// }
// void print(node*head){
//     node*temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     node*head=NULL;
//     node*tail=NULL;
//     int n;
//     cin>>n;
//     for(int i=0; i<n; i++){
//         char a;
//         cin>>a;
//         inserttail(head,tail,a);
//     }
//     print(head);
//     int pos;
//     cin>>pos;
//     char m;
//     cin>>m;
//     inseratpos(head,tail,pos,m);
//     print(head);

//     // cout<<endl<<"node ended"<<endl;
// }

// struct node
// {
//     char data;
//     node *next;

//     node(char val) : data(val), next(NULL){};
// };
// void inserttail(node *&head, node *&tail, char val)
// {
//     if (head == NULL)
//     {
//         node *temp = new node(val);
//         head = temp;
//         tail = temp;
//     }
//     else
//     {
//         node *temp = new node(val);
//         tail->next = temp;
//         tail = tail->next;
//     }
//     // cout<<"node inserted"<<endl;
// }
// void inserthead(node *&head, node *&tail, char val)
// {
//     if (head == NULL)
//     {
//         node *temp = new node(val);
//         head = temp;
//         tail = temp;
//     }
//     else
//     {
//         node *temp = new node(val);
//         temp->next = head;
//         head = temp;
//     }
//     // cout<<"node inserted"<<endl;
// }

// int sumOfLastNNodes(node *head, int k, int n)
// {
//     if (k <= 0 || k > n)
//         return 0;

//     node *curr = head;
//     for (int i = 0; i < n - k; i++)
//         curr = curr->next;

//     int sum = 0;
//     while (curr != nullptr)
//     {
//         sum += curr->data;
//         curr = curr->next;
//     }
//     return sum;
// }

// void print(node *head)
// {
//     node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }
// int main()
// {
//     node *head = NULL;
//     node *tail = NULL;
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         char a;
//         cin >> a;
//         inserttail(head, tail, a);
//     }
//     int k;
//     cin >> k;

//     print(head);
//     cout << "Size of linked list: " << n << endl;
//     int sum = sumOfLastNNodes(head, k, n);
//     cout << "Sum of last " << k << " nodes: " << sum << endl;

//     return 0;
// }


// struct node{
//     int data;
//     struct node *next;

//     node(int val):data(val),next(NULL){};
// };
// void inserttail(node*&head,node*&tail,int val){
//     if(head==NULL){
//         node*temp=new node(val);
//         head=temp;
//         tail=temp;
//     }else{
//         node*temp=new node(val);
//         tail->next=temp;
//         tail=tail->next;
//     }
// }
// void deletenode(node*head,int pos){
//     if(pos==1){
//         node*temp=head;
//         head=head->next;
//         temp->next=NULL;
//         delete temp;
//     }else{
//         node*curr=head;
//         node*prev=NULL;
//         int cnt=1;
//         while(cnt<pos){
//             prev=curr;
//             curr=curr->next;
//             cnt++;
//         }
//         prev->next=curr->next;
//         curr->next=NULL;
//         delete curr;
//     }
// }
// void remodublicat(node*&head){
//     if(head==NULL){
//         return;
//     }
//     node*curr=head;
//     while(curr->next !=NULL){
//         if(curr->data == curr->next->data){
//             node*temp=curr->next;
//             curr->next=curr->next->next;
//             delete temp;
//         }else{
//             curr=curr->next;
//         }
//     }
// }
// struct node* removeDUB(node*head){
//     if(head==NULL){
//         return head;
//     }
//     node*curr=head;
//     while(curr!=NULL){
//         node*runner=curr;
//         while(runner->next!=NULL){

//         if(curr->data==runner->next->data){
//             node*dub=runner->next;
//             runner->next=runner->next->next;
//             delete(dub);
//         }else{
//             runner=runner->next;
//         }
//         }
//         curr=curr->next;
//     }
//     return head;
// }

// void graterthanX(node*head,int k){
//     node*temp=head;
//     while(temp!=NULL){
//         if(k>=temp->data){
//             cout<<temp->data<<" ";

//         }
//         temp=temp->next;

//     }
// }
// void print(node*head){
//     node*temp=head;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     node*head=NULL;
//     node*tail=NULL;
//     int n;
//     cin>>n;
//     for(int i=0; i<n; i++){
//         int a;
//         cin>>a;
//         inserttail(head,tail,a);
//     }
//     print(head);cout<<endl;
//     // int pos;
//     // cin>>pos;
//     // deletenode(head,pos);
//     // remodublicat(head);
//     // graterthanX(head,pos);
//     removeDUB(head);
//     print(head);
// }

// #include <iostream>
// using namespace std;

// struct node
// {
//     int data;
//     struct node *next;

//     node(int val) : data(val), next(NULL){};
// };

// node *inserttail(node *&head, node *&tail, int val)
// {
//     if (head == NULL)
//     {
//         node *temp = new node(val);
//         head = temp; // Corrected: update the head pointer
//         tail = temp;
//     }
//     else
//     {
//         node *temp = new node(val);
//         tail->next = temp;
//         tail = temp;
//     }
//     return tail;
// }

// void splitEvenOdd(node *&head, node *&tail, node *&even, node *&odd)
// {
//     even = NULL;
//     odd = NULL;
//     while (head != NULL)
//     {
//         if (head->data % 2 == 0)
//         {
//             tail = inserttail(even, tail, head->data);
//         }
//         else
//         {
//             tail = inserttail(odd, tail, head->data);
//         }
//         head = head->next;
//     }

//     // Reset tail pointers after splitting
//     tail = NULL;
// }

// void print(node *head)
// {
//     node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
// }

// int main()
// {
//     node *head = NULL;
//     node *tail = NULL;
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         int a;
//         cin >> a;
//         tail = inserttail(head, tail, a);
//     }
//     print(head);

//     node *even = NULL;
//     node *odd = NULL;
//     splitEvenOdd(head, tail, even, odd);
//     cout << endl;

//     cout << "even list ";
//     print(even);
//     cout << endl;
//     cout << "odd list ";
//     print(odd);

//     return 0;
// }
// #include <iostream>
// using namespace std;

// // Define a structure for an employee node in the linked list
// struct Employee
// {
//     int id;
//     Employee *next;
// };

// // Function to insert a new employee node at the end of the linked list
// Employee *insertAtEnd(Employee *head, int id)
// {
//     Employee *newNode = new Employee;
//     newNode->id = id;
//     newNode->next = nullptr;

//     if (head == nullptr)
//     {
//         return newNode;
//     }

//     Employee *current = head;
//     while (current->next != nullptr)
//     {
//         current = current->next;
//     }
//     current->next = newNode;

//     return head;
// }

// // Function to split the linked list into two separate lists based on employee ID parity
// void splitEvenOdd(Employee *head, Employee *&evenList, Employee *&oddList)
// {
//     evenList = nullptr;
//     oddList = nullptr;

//     while (head != nullptr)
//     {
//         if (head->id % 2 == 0)
//         {
//             evenList = insertAtEnd(evenList, head->id);
//         }
//         else
//         {
//             oddList = insertAtEnd(oddList, head->id);
//         }
//         head = head->next;
//     }
// }

// // Function to print the linked list
// void printLinkedList(Employee *head)
// {
//     Employee *current = head;
//     while (current != nullptr)
//     {
//         cout << current->id << " ";
//         current = current->next;
//     }
//     cout << endl;
// }

// int main()
// {
//     int n, id;
//     cin >> n;
//     Employee *header = new Employee; // Create a header node
//     header->next = nullptr;

//     for (int i = 0; i < n; ++i)
//     {
//         cin >> id;
//         header = insertAtEnd(header, id);
//     }

//     Employee *evenList = nullptr;
//     Employee *oddList = nullptr;

//     splitEvenOdd(header->next, evenList, oddList); // Start from the second node

//     cout << "Even List: ";
//     printLinkedList(evenList);

//     cout << "Odd List: ";
//     printLinkedList(oddList);

//     return 0;
// }

// #include <iostream>
// #define MAX 15
// using namespace std;

// int top = -1;
// int a[MAX];

// bool push(int x)
// {
//     if (top >= (MAX - 1))
//     {
//         cout << "Stack Overflow" << endl;
//         return false;
//     }
//     else
//     {
//         a[++top] = x;
//         return true;
//     }
// }

// bool pop(int &x)
// {
//     if (top < 0)
//     {
//         return false;
//     }
//     else
//     {
//         x = a[top--];
//         return true;
//     }
// }

// void display()
// {
//     for (int i = 0; i <= top; i++)
//     {
//         cout << a[i] << " ";
//     }
// }

// bool isEmpty()
// {
//     return (top < 0);
// }

// int main()
// {
//     int i, n;
//     cin >> n;
//     if (n > MAX)
//     {
//         cout << "Stack Overflow" << endl;
//         return 0;
//     }
//     for (i = 0; i < n; i++)
//     {
//         int val;
//         cin >> val;
//         if (!push(val))
//         {
//             return 1; // Exit with an error code if there is a stack overflow
//         }
//     }
//     display();

//     int topElement;
//     if (pop(topElement))
//     {
//         cout << "\nTop element: " << topElement << endl;
//         display();
//     }
//     else
//     {
//         cout << "Stack is empty." << endl;
//     }

//     return 0;
// }

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node(int val) : data(val), next(nullptr) {}
};

Node *push(Node *head, int data)
{
    Node *newNode = new Node(data);
    newNode->next = head;
    return newNode;
}

Node *deleteMiddle(Node *head)
{
    if (head == nullptr)
    {
        return nullptr;
    }

    if (head->next == nullptr)
    {
        delete head;
        return nullptr;
    }

    Node *slowPtr = head;
    Node *fastPtr = head;
    Node *prevPtr = nullptr;

    while (fastPtr != nullptr && fastPtr->next != nullptr)
    {
        fastPtr = fastPtr->next->next;
        prevPtr = slowPtr;
        slowPtr = slowPtr->next;
    }

    prevPtr->next = slowPtr->next;

    delete slowPtr;

    return head;
}

void displayList(Node *head)
{
    Node *current = head;
    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

int main()
{
    int n;
    cin >> n;

    if (n < 3 || n > 51 || n % 2 == 0)
    {
        cout << "Invalid input. n should be an odd number between 3 and 51." << endl;
        return 1;
    }

    Node *head = nullptr;

    for (int i = n; i >= 1; i--)
    {
        head = push(head, i);
    }

    // displayList(head);

    head = deleteMiddle(head);

    displayList(head);

    return 0;
}