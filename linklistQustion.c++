#include <iostream>
using namespace std;

/*

//reverce a linklist


class Node{
    public:
    int data;
    Node* next;

    Node(int val) : data(val), next(NULL) {}
};

void addNode(Node *&head, int val)
{
    Node *temp = new Node(val);

    if ( head== NULL)
    {
        head = temp;
        return;
    }

    temp->next =head ;
    head = temp;
}
void print(Node *&head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << endl;
}

Node* revercell(Node *&head){
    if (head == NULL || head->next == NULL){
        return head;
    }
    Node* prev=NULL;
    Node* curr=head;
    Node* forward=NULL;
    while(curr != NULL){
        forward=curr->next;
        curr->next=prev;
        prev=curr;  //for moving front
        curr=forward;

    }
    return prev;

}

int main()
{

    Node *head = NULL;

    int n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter input: ";
        cin >> a;
        addNode(head, a);
    }

    print(head);
    head=revercell(head);
    print(head);
    return 0;
}

*/

/*
#include <iostream>

// Define the structure for a linked list node
struct Node
{
    int data;
    Node *next;

    Node(int val) : data(val), next(nullptr) {}
};

void addNode(Node *&head, int val)
{
    Node *temp = new Node(val);

    if (head == NULL)
    {
        head = temp;
        return;
    }

    temp->next = head;
    head = temp;
}

Node *reverseList(Node *current, Node *prev)
{
    if (current == nullptr)
    {
        return prev; 
    }
    Node *nextNode = current->next; // Store the next node temporarily

    current->next = prev;           // Reverse the link

    return reverseList(nextNode, current);
}

void printList(Node *head)
{
    Node *current = head;
    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout <<endl;
}

int main()
{
    Node *head = NULL;

    int n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter input: ";
        cin >> a;
        addNode(head, a);
    }

    printList(head);
    head = reverseList(head,nullptr);
    printList(head);
    return 0;

    return 0;
}

*/


//middle element of linklist
/*

class Node{
    public:
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};
void inserthead(Node* &head,int val){
    Node* temp = new Node(val);
    if(head==NULL){
        head=temp;
        return;
    }
    temp->next=head;
    head=temp;

}
int lenght(Node* head){
    int len=0;
    while(head!=NULL){
        len++;
        head=head->next;
    }
    return len;
}
/*
Node* findmiddle(Node* head){
    int len=lenght(head);
    int ans=(len/2);
    Node* temp=head;
    int cnt=0;
    while(cnt<ans){
        temp=temp->next;
        cnt++;
    }
    return temp;
    

}
/*

*/


/*
Node *findmiddle(Node *head) {
    if(head==NULL || head->next==NULL){
        return head;
    }
    if(head->next->next==NULL){
        return head->next;
    }

    Node*slow=head;
    Node *fast = head->next;

    while(fast!=NULL){
        fast=fast->next; 

        if(fast!=NULL){     
        fast=fast->next;
        }

        slow=slow->next;
    }
    return slow;
}
void print(Node *&head)
{
    Node* curr=head;
    while(curr != NULL){
        cout<<curr->data<<"->";
        curr=curr->next;
    }
}
int main(){
    Node * head=NULL;

    int n;
    cout<<"entre n : ";
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cout<<"enter input :";
        cin>>a;
        inserthead(head,a);
    }
    // print(head);
    cout<<endl;
    cout<<lenght(head);
    cout<<endl;
    print(head);

    Node *middle = findmiddle(head);
    cout << "\nMiddle element: " << middle->data << endl;
}
*/