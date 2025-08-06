#include <iostream>
using namespace std;


class Node{
    public:
    int data;
    Node* prev;        
    Node* next;


    //consturcter
    Node(int d){
        this->data=d;
        this->prev=NULL;
        this->next=NULL;
    }

    //distructer
    ~Node(){
        int value= this->data;
        if(next!=NULL){
            delete next;
            next=NULL;

        }
        cout<<"memory free is of data : "<<value<<endl;
    }
};

void print(Node* head){
    Node* temp=head;

    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}        

int getlength(Node* head){
    
    Node* temp=head;
    int len=0;
    while(temp!=NULL){
        len++;
        temp=temp->next;
    }
    return len;
}

void inseratAtHead(Node* &head,Node* &tail,int d){
    //list is empty;
    if(head==NULL){
        Node* temp=new Node(d);
        head=temp;
        tail=temp;
    }else{
    //new node two creat;
    Node* temp=new Node(d);
    temp->next=head;
    head->prev=temp;
    head=temp;
    }

}

void inseratAtTail(Node* &head, Node* &tail, int d)
{
    if(tail==NULL){
    Node* temp=new Node(d);
        tail=temp;
        head=temp;
    }else{

    //new node created for tail
    Node* temp=new Node(d);
    tail->next=temp;
    temp->prev=tail;
    tail=temp;
    }
}

void inseratAtpostion(Node* &head,Node* &tail,int pos,int d){
    //inserat at position 1
    if(pos==1){
        inseratAtHead(tail,head,d);
        return;
    }
    Node *temp = head;
    int cnt = 1;
    while (cnt < pos - 1)
    {
        temp = temp->next;
        cnt++;
    }

    // inserting at last;
    if (temp->next == NULL)
    {
        inseratAtTail(head,tail, d);
        return;
    }

    Node* nodetoinsert=new Node(d);
    nodetoinsert->next=temp->next;
    temp->next->prev=nodetoinsert;
    temp->next=nodetoinsert;
    nodetoinsert->prev=temp;    
}

void deleteNode(int pos, Node* &head, Node* &tail)
{
    // deleting first or start node
    if (pos == 1)
    {
        Node *temp = head; // for merory free
        temp->next->prev=NULL;
        head=temp->next;
        temp->next=NULL;
        delete temp;
    }
    else
    {

        // deleting any mid node or last node;
        Node *curr = head;
        Node *prev1 = NULL;

        int cnt = 1;
        while (cnt < pos)
        {
            prev1 = curr;
            curr = curr->next;
            cnt++;
        }
        curr->prev=NULL;
        prev1->next=curr->next;
        // curr->next->prev=prev1;
        curr->next=NULL;

        delete curr;

        if (curr == tail)
        {
            tail = prev1;
        }
    }
}

int main(){
    // Node* node1=new Node(10);
    Node *head = NULL;
    Node *tail= NULL; 
    // print(head);
    // cout<<getlength(head)<<endl;

    // inseratAtHead(head,15);
    // print(head);

    inseratAtTail(head, tail,5);
    inseratAtTail(head, tail, 56);
    inseratAtTail(head, tail, 7);
    inseratAtTail(head, tail, 8);
    // print(head);
    // inseratAtpostion(head,tail,4,9);
    // print(head);
    deleteNode(4,head,tail);
    print(head);
    cout<<"head-> "<<head->data<<endl;
    cout<<"tail-> "<<tail->data<<endl;

}
