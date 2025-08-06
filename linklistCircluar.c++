#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    //constructer
    Node(int d){
        this->data=d;
        this->next=NULL;
    }

    //distructer
    ~Node(){

    int value=this->data;
    if(this->next != NULL){
        delete next;
        next=NULL;
    }
    cout << "memory free is of data : " << value << endl;
    }
};

void insertnode(Node * &tail,int element, int d){

    //if the list is empty
    if(tail == NULL){
        Node* newnode=new Node(d);
        tail=newnode;
        newnode->next=newnode;
    }
    else{
        //non empty list;
        //assuming that the element is present in the list
        Node* curr=tail;
        while(curr->data != element){
            curr=curr->next;
        }

        //element found -> curr is rep element wala node
        Node* temp=new Node(d);
        temp->next=curr->next;
        curr->next=temp;
    
    }

}

void display(Node* tail){
    Node* temp=tail;
    if(tail==NULL){
        cout<<"list is empty";
        return;
    }
    do{
        cout<<tail->data<<" ";
        tail=tail->next;
    }while(tail != temp);
    cout<<endl;
}
void deletenode(Node* &tail,int value){

    //empty list
    if(tail==NULL){
        cout<<"LIst is empty ,please check again"<<endl;
        return;
    }
    else{
        //non empty
        //assuming that the element is present in the list
        Node* prev=tail;
        Node* curr=prev->next;

        while(curr->data != value){
            prev=curr;
            curr=curr->next;
        }
        //value found
        prev->next=curr->next;

       // 1 node linklist
        if(curr==prev){
            tail=NULL;
        }
        //for >=2 linklist
        else if(tail == curr){
            tail=prev;
        }
        curr->next=NULL;
        delete curr;

    }
}

int main(){

    Node* tail = NULL;

    insertnode(tail,5,3);
    // display(tail);
    insertnode(tail,3,6);
    // display(tail);
    // insertnode(tail,3,9);
    // display(tail);   
    // insertnode(tail,6,5);
    // display(tail);   
    // insertnode(tail,5,110);
    // display(tail); 
    cout<<endl;
     cout<<tail->data;
    // deletenode(tail,3);
    display(tail);

}