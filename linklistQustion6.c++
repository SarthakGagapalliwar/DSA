#include <iostream>
#include<vector>
using namespace std;

/*
// check palindron in ll;

class Node{
    public:
    int data;
    Node* next;

    Node(int val):data(val),next(NULL){};
};
void addnode(Node *&head, Node *&tail, int val)
{
    if (tail == NULL)
    {
        Node *temp = new Node(val);
        tail = temp;
        head = temp;
    }
    else
    {
        Node *temp = new Node(val);
        tail->next = temp;
        tail = tail->next;
    }
}
void print(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
}
bool checkpalindrom(vector<int>arr){
    int n=arr.size();
    int s=0;
    int e=n-1;
    while(s<=e){
        if(arr[s] != arr[e]){
            return 0;
        }
        s++;
        e--;
    }
    return 1;

}

int ispalindrom(Node*head){
    vector<int>arr;
    Node*temp=head;
    while(temp != NULL){
        arr.push_back(temp->data);
        temp=temp->next;
    }
    return checkpalindrom(arr);
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int n;
    cout << "enter no of node for node1 -> ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "enter data : " << i + 1 << "->";
        cin >> a;
        addnode(head, tail, a);
    }

    if(ispalindrom(head) != 0){
        cout<<"it is palindrom";
    }else{
        cout<<"not";
    }

}

*/

// o(1) space/
/*
class Node{
    public:
    int data;
    Node* next;

    Node(int val):data(val),next(NULL){};

};
void addnode(Node*&head,Node*&tail,int val){
    if(tail==NULL){
        Node*temp=new Node(val);
        tail=temp;
        head=temp;
    }
    else{
        Node*temp=new Node(val);
        tail->next=temp;
        tail=tail->next;
    }
}
Node*getmid(Node*head){
    Node*slow=head;
    Node*fast=head;
    while(fast !=NULL && fast->next !=NULL){
        fast=fast->next->next;
        slow=slow->next;
    }
    return slow;
}
Node* reverce(Node* head){
    Node*curr=head;
    Node*prev=NULL;
    Node*forward=NULL;
    while(curr != NULL){
        forward = curr->next;
        curr->next=prev;
        prev=curr;
        curr=forward;;
    }
    return prev;

} 
bool ispalindrome(Node *head)
{
    if(head->next==NULL){
        return true;
    }
    //step 1->find mid;
    Node* mid=getmid(head);
    Node*temp=mid->next;
    //step 2->reverce ll after mid;
    mid->next=reverce(temp);
    //step 3->compare both half;
    Node* head1=head;
    Node*head2=mid->next;
    while(head2 != NULL){
        if(head1->data != head2->data){
            return false;
        }
        head1=head1->next;
        head2=head2->next;
    }
    //step 4 repet step 3; (opstional)
    temp=mid->next;
    mid->next=reverce(temp);
    return true;
}

void print(Node*head){
    Node*temp=head;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
}
int main(){
    Node*head=NULL;
    Node*tail=NULL;
    int n;
    cout<<"enter the no of node-> ";
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cout<<"entre data : "<<i+1<<"->";
        cin>>a;
        addnode(head,tail,a);

    }

    print(head);
    cout<<endl;
    if (ispalindrome(head)==true){
        cout<<"yes it is palindrome ";  
    }else{
        cout<<"not it is not palindromr";
    }
}
*/

// add two number in ll;


class Node{
    public:
    int data;
    Node*next;

    Node(int val):data(val),next(NULL){};
};
Node*reverce(Node*head){
    Node*curr=head;
    Node*prev=NULL;
    Node*forward=NULL;
    while(curr!= NULL){
        forward=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forward; 
    }
    return prev;
}
void insertAtTail(Node *&head, Node *&tail, int val)
{
    if (tail == NULL)
    {
        Node *temp = new Node(val);
        head = temp;
        tail = temp;
    }
    else
    {
        Node *temp = new Node(val);
        tail->next = temp;
        tail = tail->next;
    }
}

Node *add(Node *addnode, Node *addnode2){
    int carry=0;
    Node* ansHead=NULL;
    Node* ansTail=NULL;
    while (addnode != NULL ||addnode2 != NULL || carry != 0)
    {

        int val1=0;
        if(addnode !=NULL)
            val1=addnode->data;

        int val2=0;
        if(addnode2 !=NULL)
            val2=addnode2->data;

        int sum=carry + val1 + val2;
        int digit=sum%10;
        carry=sum/10;

        insertAtTail(ansHead,ansTail,digit);

        if(addnode != NULL)
            addnode=addnode->next;

        if(addnode2 != NULL)
            addnode2=addnode2->next;
    }

    return ansHead;
}


Node *sumofnode(Node *addnode, Node *addnode2){
    //step 1 reverce node
    addnode=reverce(addnode);
    addnode2=reverce(addnode2);

    //step 2 add 2 ll;
    Node* ans=add(addnode,addnode2);

    //step 3
    ans=reverce(ans);

    return ans;

}

void addnode(Node *&head, Node *&tail, int val)
{
    if(tail==NULL){
        Node*temp=new Node(val);
        head=temp;
        tail=temp;
        
    }else{
        Node*temp=new Node(val);
        tail->next=temp;
        tail=tail->next;
    }
}
void addnode2(Node*&head,Node*&tail,int val){
    if(tail==NULL){
        Node*temp=new Node(val);
        head=temp;
        tail=temp;
        
    }else{
        Node*temp=new Node(val);
        tail->next=temp;
        tail=tail->next;
    }
}
void print(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
}
int main(){
    Node*head=NULL;
    Node*tail=NULL;
    int n;
    cout<<"No of node -> ";
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cout<<"enter data : "<<i+1<<"->";
        cin>>a;
        addnode(head,tail,a);
    }
    print(head);
    cout<<endl;

    Node*head1=NULL;
    Node*tail1=NULL;
    int m;
    cout<<"No of node -> ";
    cin>>m;
    for(int i=0;i<m;i++){
        int b;
        cout<<"enter data : "<<i+1<<"->";
        cin>>b;
        addnode(head1,tail1,b);
    }
    print(head1);
    cout<<endl;

    head = sumofnode(head,head1);
    print(head);

}