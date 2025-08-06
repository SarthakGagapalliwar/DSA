#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    Node *next;

    // constructer
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }

    // distructer
    ~Node()
    {
        int value = this->data;
        // menory free
        if (next != NULL)
        {
            delete next;
            next = NULL;
        }
        cout << "memory is free for node with data : " << value << endl;
    }
};

void inseratAtHead(Node* &head, Node* &tail, int d)
{
    if (head == NULL)
    {
        Node *temp = new Node(d);
        head = temp;
        tail = temp;
    }
    // new node created
    Node *temp = new Node(d);
    temp->next = head;
    head = temp;
}

void inseratAttail(Node* &tail, Node* &head, int d)
{
    if (tail == NULL)
    {
        Node *temp = new Node(d);
        tail = temp;
        head = temp;
    }
    else
    {
        // new node created
        Node *temp = new Node(d);

        tail->next = temp;
        tail = tail->next;
    }
}
/*
void inseratAtPostion(Node *&tail, Node *&head, int pos, int d)
{
    if (pos == 1)
    {
        inseratAtHead(tail,head, d);
        return;
    }

    // Node *temp = head;
    int cnt = 1;
    Node *curr=head;
    Node* prev=tail;
    while (cnt < pos - 1 && curr !=NULL)
    {
        prev = curr;
        curr = curr ->next;
        cnt++;
    }
    if (curr == NULL)
    {
        cout << "Position out of range" << endl;
        return;
    }

    // inserting at last;
    if (curr->next == NULL)
    {
        inseratAttail(head,tail, d);
        return;
    }

    // creating new node for d;
    Node *nodeToInsert = new Node(d);

    nodeToInsert->next = curr->next;
    curr->next = nodeToInsert;
}
*/
void deleteNode(int pos, Node *&head)
{
    // deleting first or start node
    if (pos == 1)
    {
        Node *temp = head; // for merory free
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    else
    {

        // deleting any mid node or last node;
        Node *curr = head;
        Node *prev = NULL;

        int cnt = 1;
        while (cnt < pos)
        {
            prev = curr;
            curr = curr->next;
            cnt++;
        }
        prev->next = curr->next;
        curr->next = NULL;
        delete curr;
    }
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

int main()
{
    // created a new node
    // Node *node1 = new Node(10);
    // head pointed to  node1
    Node *head = NULL;
    Node *tail = NULL; // for last node

    // inseratAtHead(head,15);
    // inseratAtHead(head,18);
    // print(head);

    inseratAttail(head, tail, 15);
    inseratAttail(head, tail, 72);
    inseratAttail(head, tail, 45);
    inseratAttail(head, tail, 44);
    inseratAttail(head, tail, 55);
    print(head);
    // print(head);

    // inseratAtPostion(tail, head, 5, 22);

    // cout << "head " << head->data << endl;
    // cout << "tail " << tail->data << endl;

    // deleteNode(3,head);
    // print(head);
}

#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    Node *next;

    // constructer
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }

    // distructer
    ~Node(){
        int value=this->data;
        // menory free
        if(next != NULL){
            delete next;
            next=NULL;
        }
        cout<<"memory is free for node with data : "<<value<<endl;
    }
};

void inseratAtHead(Node *&head,Node* &tail, int d)
{
    if(head==NULL){
        Node* temp=new Node(d);
        head=temp;
        tail=temp;
    }
    // new node created
    Node *temp = new Node(d);
    temp->next = head;
    head = temp;
}

void inseratAttail(Node *&tail,Node* &head,  int d)
{
    if(tail==NULL){
    Node* temp=new Node(d);
        tail=temp;
        head=temp;
    }else{
    // new node created
    Node *temp = new Node(d);

    tail->next = temp;
    tail = tail->next;
    }
}

void inseratAtPostion(Node *&tail, Node *&head, int pos, int d)
{
    if (pos == 1)
    {
        inseratAtHead(tail,head, d);
        return;
    }

    // Node *temp = head;
    int cnt = 1;
    Node *curr=head;
    Node* prev=tail;
    while (cnt < pos - 1 && curr !=NULL)
    {
        prev = curr;
        curr = curr ->next;
        cnt++;
    }
    if (curr == NULL)
    {
        cout << "Position out of range" << endl;
        return;
    }

    // inserting at last;
    if (curr->next == NULL)
    {
        inseratAttail(head,tail, d);
        return;
    }

    // creating new node for d;
    Node *nodeToInsert = new Node(d);

    nodeToInsert->next = curr->next;
    curr->next = nodeToInsert;
}

void deleteNode(int pos, Node *&head)
{
    // deleting first or start node
    if (pos == 1)
    {
        Node *temp = head; // for merory free
        head = head->next;
        temp->next=NULL;
        delete temp;
    }else{

        //deleting any mid node or last node;
        Node* curr = head;
        Node* prev = NULL;

        int cnt=1;
        while(cnt<pos){
            prev=curr;
            curr=curr->next;
            cnt++;
        }
        prev->next=curr->next;
        curr->next=NULL;
        delete curr;
    }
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

int main()
{
    // created a new node
    // Node *node1 = new Node(10);
    // head pointed to  node1
    Node *head = NULL;
    Node *tail = NULL; // for last node

    // inseratAtHead(head,15);
    // inseratAtHead(head,18);
    // print(head);

    inseratAtHead(head,tail, 15);
    inseratAtHead(head,tail, 72);
    inseratAtHead(head,tail, 45);
    inseratAtHead(head,tail, 44);
    inseratAtHead(head,tail, 55);
    print(head);
    // print(head);

    // inseratAtPostion(tail, head, 5, 22);

    // cout << "head " << head->data << endl;
    // cout << "tail " << tail->data << endl;

    deleteNode(3,head);
    print(head);

}













