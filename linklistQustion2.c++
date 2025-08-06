#include <iostream>
using namespace std;

//revercing thr linlklist in k group


/*
class Node{
    public:
    int data;
    Node* next;

    Node(int val) : data(val), next(NULL){}

};

void addnode(Node* &head,int val){
    Node* temp=new Node(val);

    if(head==NULL){
        head=temp;
        return;
    }
    temp->next=head;
    head=temp;
}

void print(Node* &head){
    Node*temp=head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

Node* kreverce(Node* head,int k){
    if(head==NULL){
        return NULL;
    }
    //step 1 : reverce first k node
    Node* forward=NULL;
    Node* curr=head;
    Node* prev=NULL;

    int count=0;
    while(curr != NULL, count<k){
        // revreing one node at one time;
        forward=curr->next;   // we use forward beause when we cut the node then will should not to lost
        curr->next=prev;  //pointing to NULL
        prev=curr;  //this if for increment moving front
        curr=forward;  // this is also same moving fornt
        count++;
    }


    //step 2 : Recursion dhek lega akega
    if(forward!=NULL){
        head->next=kreverce(forward,k);
    }

    //step 3:return head of reverce list
    return prev;


}

int main(){
    Node* head=NULL;

    int n;
    cout<<"entre how many node you want : ";
    cin>>n;
    for(int i=0; i<n; i++){
        int a;
        cout<<"input node : "<<i+1<<"->";
        cin>>a;
        addnode(head,a);
    }
    print(head);
    cout<<endl;
    
    int k;
    cout<<"how many k term want to reverce ";
    cin>>k;
    head=kreverce(head,k);
    print(head);
    return 0;
}
*/

//the linlk list is circlur or not;

#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int val) : data(val), next(NULL) {}
};
void insertnode(Node *&tail, int element, int val)
{

    // if the list is empty
    if (tail == NULL)
    {
        Node *newnode = new Node(val);
        tail = newnode;
        newnode->next = newnode;
    }
    else
    {
        // non empty list;
        // assuming that the element is present in the list
        Node *curr = tail;
        while (curr->data != element)
        {
            curr = curr->next;
        }

        // element found -> curr is rep element wala node
        Node *temp = new Node(val);
        temp->next = curr->next;
        curr->next = temp;
    }
}
void display(Node *tail)
{
    Node *temp = tail;
    if (tail == NULL)
    {
        cout << "list is empty"<<endl;
        return;
    }
    do
    {
        cout << tail->data << " ";
        tail = tail->next;
    } while (tail != temp);
    cout << endl;
}

bool isCircular(Node* tail){
    //if list is empty;
    if(tail==NULL){
        return true;
    }
    //more than one
    Node* temp=tail->next;
    while(temp != NULL && temp!=tail){
        tail=tail->next;
    }
    if(temp==tail){
        return true;
    }
    return false;
}
int main()
{
    Node *head = NULL;

    int n;
    cout << "entre how many node you want : ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "input node : " << i + 1 << "->";
        cin >> a;
        int pos;
        cout<<"find element or prenet element ";
        cin>>pos;
        insertnode(head,pos, a);
    }
    display(head);

    if (isCircular(head)){
        cout<<"link list is circular ";
    }else{
        cout<<"link is not circular ";
    }
}

