#include<iostream>
using namespace std;

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};

};

node* insertion(node*root,int val){
    if(root==NULL){
        root=new node(val);
        return root;
    }
    if(val>root->data){
        root->right=insertion(root->right,val);
    }else{
        root->left=insertion(root->right,val);
    }
    return root;
}

bool searching(node*root,int x){

    node*temp=root;

    while(temp!=NULL){

        if(temp->data==x){
            return true;
        }
        else if(temp->data>x){
            temp=temp->left;
        }
        else {
            temp=temp->right;
        }
    }
    return false;
}

void inoder(node*root){
    if(root==NULL){
        return;
    }

    inoder(root->right);
    cout<<root->data<<" ";
    inoder(root->left);
}

node*min(node*root){
    node*temp=root;

    while(temp!=NULL){
        temp=temp->left;
    }
    return temp;
}

node*max(node*root){
    node*temp=root;
    while (temp!=NULL)
    {
        temp=temp->right;
    }
    return temp;
}
*/


//quick sort

/*
int patition(int arr[],int s,int e){
    int pivot=arr[s];

    int cnt=0;

    for(int i=s+1;i<=e;i++){
        if(pivot>arr[i]){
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
            j++;
        }
        if(i<pivotindex && j>pivotindex){
            swap(arr[i],arr[j]);
        }
        
    }
    return pivotindex;
}

void quicsort(int arr[], int s, int e)
{
    if(e<=s){
        return;
    }

    int p=patition(arr,s,e);
    quicsort(arr,s,p-1);
    quicsort(arr,p+1,e);
}

int main(){
    int n;
    cin>>n;
    int arr[120];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    quicsort(arr,0,n-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
*/

/*
const int MAX_SIZE=100;
int arr[MAX_SIZE];
int top=-1;

void push(int item){
    if(top==MAX_SIZE-1){
        cout<<"stack fULL";
    }else{
        arr[++top]=item;
        cout<<"element inser in the satcak"<<item;
    }
}

int pop(){
    if(top==-1){
        cout<<"strack is empty ";

    }
    else{
        int num=arr[top];
        top--;
        cout<<"elment is pop "<<num;
    }
}

void display(){
    if(top==-1){
        cout<<"empty";
    }
    else{
        for(int i=top;i>=0;i--){
            cout<<arr[i]<<" ";
        }
    }
}
*/


#include<stack>

/*
void sordstack(stack<int> &stack, int num)
{
    if(stack.empty() || stack.top()<=num ){
        stack.push(num);
        return;
    }

    int gtr=stack.top();
    stack.pop();

    sordstack(stack, num);

    stack.push(gtr);
}

void solve(stack<int>&stack){
    if(stack.empty()){
        return;
    }

    int num=stack.top();
    stack.pop();

    solve(stack);

    sordstack(stack,num);
}

int main(){
    stack<int>s;

    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        s.push(a);
    }

    solve(s);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}

*/

void tower(int n,char s,char a,char d){
    if(n==1){
        cout<<"move disk"<<n<<"from"<<s<<"to"<<d<<endl;
        return;
    }

    tower(n-1,s,d,a);
    cout<<"move disk "<<n<<"from"<<s<<"to"<<d<<endl;
    tower(n-1,a,s,d);
}

int main(){
    int n;
    cin>>n;

    tower(n,'A','B','C');
}





class Node{
    public:
    int data;
    Node*next;
    Node*prev;

};

void inerthead(Node*&head, int d ){
    if(head==NULL){
        Node*temp=new Node(d);
        head=temp;
        tail=temp;
    }else{
        Node*temp=new Node(d);
        temp->next=head;
        head->prev=temp;
        head=teap;

    }
}

void insertiontail(Node *&tail, int d){
    if(tail==NULL){
        Node*temp=new Node(d);
        head=temp;
        tail=temp;
    }else{
        NOde*temp=new Node(d);
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
    }
}


void insertatpostion(node*&head,node*&head,int pos,int d){

    if(pos==1){
     inerthead(head,d);
     return;
     }

     node*temp=head;
     int cnt=1;
    while(cnt<pos-1){
        cnt++;
        temp=temp->next;

    }

    if(temp->next==NULL){
        insertiontail(tail,d);
    }

    node*newnode=new node(val);

    newnode->next=temp->next;
    temp->next->prev=newnode;
    tail->next=newnode;
    newnode->prev=temp;

 void deletion(int pos, Node *&head, Node *&tail)
{
        if(pos==1){
        node*temp=head;
        temp->next->prev=NULL;
        head=temp->next;
        temp-next=NULL;
        delete temp;
        }else{
            Node*curr=head;
            Node*prev1=NULL;

            int cnt=1;
            while(pos>cnt){
                prev1=curr;
                cnt++;
                curr=curr->next;
            }
            curr->prev=NULL;
            prev1->next=curr->next;
            curr->next->prev=prev1
            curr->next=NULL;
            delete curr;

            if(curr==tail){
                tail=prev1;
            }

        }


}

int main()[
    Node*head=NULL;
]