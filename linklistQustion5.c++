#include <iostream>
using namespace std;
/*

class Node{
    public:
    int data;
    Node* next;

    Node(int val) : data(val), next(NULL) {}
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
        cout << temp->data << " ";
        temp = temp->next;
    }
}

Node* sortlist(Node* head){
    int zeroCnt=0;
    int oneCnt=0;
    int twoCnt=0;

    Node *temp=head;
    while(temp !=NULL){
        if(temp->data==0){

            zeroCnt++;
        }
        else if(temp->data==1){

            oneCnt++;
        }
        if(temp->data==2){

            twoCnt++;
        }
        temp=temp->next;
    }
    temp=head;
    while(temp != NULL){
        if(zeroCnt != 0){
            temp->data=0;
            zeroCnt--;
        }
        else if(oneCnt != 0){
            temp->data=1;
            oneCnt--;
        }
        else if(twoCnt != 0){
            temp->data=2;
            twoCnt--;
        }
        temp=temp->next;
    }
    return head;
}

int main(){
    Node*head=NULL;
    Node*tail=NULL;
    
    int n;
    cout<<"enter no of node->";
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cout<<"entre node : "<<i+1<<"->";
        cin>>a;
        addnode(head,tail,a);
    }
    print(head);
    cout<<endl;
    head=sortlist(head);
    print(head);

}
*/

//  sort in same data

/*
class Node
{
public:
    int data;
    Node *next;

    Node(int val) : data(val), next(NULL) {}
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
        cout << temp->data << " ";
        temp = temp->next;
    }
}
void insertAtTail(Node* &tail,Node*curr){
    tail->next=curr;
    tail=curr;


}
Node* sortlist(Node* head){
    Node* zeroHead=new Node(-1);   // reprent the dumy node
    Node* zeroTail=zeroHead;
    Node* oneHead=new Node(-1);
    Node* oneTail=oneHead;
    Node* TwoHead=new Node(-1);
    Node* TwoTail=TwoHead;

    Node*curr=head;
    while(curr != NULL){
        int val=curr->data;
        if(val==0){
            insertAtTail(zeroTail,curr);
        }
        else if(val==1){
            insertAtTail(oneTail,curr);
        }
        else if(val==2){
            insertAtTail(TwoTail,curr);
        }
        curr=curr->next;
    }
    //merge 3 sub ll
    
    //1s list not empty;
    if(oneHead->next != NULL){
        zeroTail->next=oneHead->next;
    }else{
        zeroTail->next=TwoHead->next;
    }
    oneTail->next=TwoHead->next;
    TwoTail->next=NULL;

    //setup head;
    head=zeroHead->next;

    //delete dummy node;
    delete zeroHead;
    delete oneHead;
    delete TwoHead;

    return head;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    int n;
    cout << "enter no of node->";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "entre node : " << i + 1 << "->";
        cin >> a;
        addnode(head, tail, a);
    }
    print(head);
    cout << endl;
    head = sortlist(head);
    print(head);
}
*/


//merege two sort link list;


/*
class Node{
    public:
    int data;
    Node* next;

    Node(int val): data(val),next(NULL){};
};
void firstNode(Node*&head,Node*&tail,int val){
    if(tail==NULL){
        Node*temp=new Node(val);
        tail=temp;
        head=temp;
    }else{
        Node *temp=new Node(val);
        tail->next=temp;
        tail = tail->next;
    }
}
void secondnode(Node *&head1, Node *&tail1, int val)
{
    if (tail1 == NULL)
    {
        Node *temp = new Node(val);
        tail1 = temp;
        head1 = temp;
    }
    else
    {
        Node *temp = new Node(val);
        tail1->next = temp;
        tail1 = tail1->next;
    }
}

Node * solve(Node* firstNode,Node* secondnode){

    //if only one elemnt is present in first ll
    if(firstNode->next == NULL){
        firstNode->next=secondnode;
        return firstNode;
    }
    Node* curr1=firstNode;
    Node* next1=curr1->next;
    Node*curr2=secondnode;
    // Node*next2=curr2->next;
    Node*next2=NULL;
    while(next1!=NULL && curr2 != NULL){
        if(curr2->data>=curr1->data && curr2->data<=next1->data){
            curr1->next=curr2;
            next2=curr2->next;   //check opint
            curr2->next=next1;
            curr1=curr2;
            curr2=next2;

        }else{
            //currnt and next ko agge badhana padega
            curr1=next1;
            next1=next1->next;

            if(next1==NULL){
                curr1->next=curr2;
                return firstNode;
            }
        }
    }
    return firstNode;

}

Node *sorttwoll(Node*firstNode,Node*secondnode){
    if(firstNode==NULL){
        return secondnode;
    }
    if(secondnode==NULL){
        return firstNode;
    }
    if(firstNode->data<=secondnode->data){
        return solve(firstNode, secondnode); // we first node must me smallwe 
    }
    else{
        return solve(secondnode, firstNode); // we first node must me small
    }
}
void print(Node*head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
}
int main(){
    Node*head=NULL;
    Node*tail=NULL;
    int n;
    cout<<"enter no of node for node1 -> ";
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cout<<"enter data : "<<i+1<<"->";
        cin>>a;
        firstNode(head,tail,a);
    }
    cout<<endl;

    Node *head1 = NULL;
    Node *head3 = NULL;
    Node *tail1 = NULL;

    int m;
    cout<<"enter the node for node2 -> ";
    cin>>m;
    for(int i=0;i<m;i++){
        int b;
        cout<<"entre data : "<<i+1<<"->";
        cin>>b;
        secondnode(head1,tail1,b);
    }

    // head= sorttwoll(head, head1);
    // print(head);
    head = sorttwoll(head, head1);

    cout << "Merged Linked list contents: ";
    print(head);
}
*/


// this is chat gbt code
/*
#include <iostream>

class Node
{
public:
    int data;
    Node *next;

    Node(int val) : data(val), next(nullptr) {}
};

void firstNode(Node *&head, Node *&tail, int val)
{
    if (tail == nullptr)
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

void secondnode(Node *&head, Node *&tail, int val)
{
    if (tail == nullptr)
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

Node *solve(Node *first, Node *second)
{
    if (first == nullptr)
    {
        return second;
    }
    if (second == nullptr)
    {
        return first;
    }

    if (first->data <= second->data)
    {
        first->next = solve(first->next, second);
        return first;
    }
    else
    {
        second->next = solve(first, second->next);
        return second;
    }
}

void print(Node *head)
{
    Node *temp = head;
    while (temp != nullptr)
    {
        std::cout << temp->data << "->";
        temp = temp->next;
    }
    std::cout << std::endl;
}

int main()
{
    Node *head = nullptr;
    Node *tail = nullptr;

    int n;
    std::cout << "Enter the number of nodes for the first linked list: ";
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        std::cout << "Enter data for node " << i + 1 << " -> ";
        std::cin >> a;
        firstNode(head, tail, a);
    }

    Node *head1 = nullptr;
    Node *tail1 = nullptr;

    int m;
    std::cout << "Enter the number of nodes for the second linked list: ";
    std::cin >> m;

    for (int i = 0; i < m; i++)
    {
        int b;
        std::cout << "Enter data for node " << i + 1 << " -> ";
        std::cin >> b;
        secondnode(head1, tail1, b);
    }

    std::cout << "First Linked list contents: ";
    print(head);

    std::cout << "Second Linked list contents: ";
    print(head1);

    head = solve(head, head1);

    std::cout << "Merged Linked list contents: ";
    print(head);

    return 0;
}
*/