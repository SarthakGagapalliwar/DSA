#include<iostream>
#include<queue>
#include<stack>
using namespace std;

//valis bst

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};
};

node *insertBST(node*root,int val){
    //base condistion
    if(root==NULL){
        root = new node(val);
        return root;
    }

    if (val>root->data){
        root->right=insertBST(root->right,val);
    }else{
        root->left=insertBST(root->left,val);
    }
}

void takeINPUT(node *&root)
{
    int data;
    cin>>data;

    while(data!=-1){
        root=insertBST(root,data);
        cin>>data;
    }
}

void inorder(node*root){
    //base case
    if(root==NULL){
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);

}

bool isBST(node*root,int min,int max){
    //base case
    if(root=NULL){
        return true;
    }

    if(root->data>=min && root->data<=max){
        bool left=isBST(root->left,min,root->data);
        bool right=isBST(root->right,root->data,max);

        return left && right;
    }
    else{
        return false;
    }

}

bool validBST(node*root,int min, int max){
    return isBST(root,INT_MIN,INT_MAX);
}

int main(){
    node*root=NULL;

    cout<<"take input of data -> ";
    takeINPUT(root);
    cout<<endl;
    cout<<"BST- > ";
    inorder(root);


}
*/

//k smallest

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};
};


int solve(node*root,int &i,int k){
    if(root==NULL){
        return -1;
    }
    //L
    int left=solve(root->left,i,k);

    if(left != -1){
        return left;
    }
    //N
    i++;
    if(i==k){
        return root->data;
    }

    //R
    return solve(root->right,i,k);
}

int kthsmallesh(node*root,int k){
    int i=0;
    int ans=solve(root,i,k);
    return ans;

}

int solve1(node *root, int &i, int k)
{
    if (root == NULL)
    {
        return -1;
    }

    // R
    int right = solve1(root->right, i, k);

    if (right != -1)
    {
        return right;
    }

    // N
    i++;
    if (i == k)
    {
        return root->data;
    }

    // L
    return solve1(root->left, i, k);
}

int kthlargest(node *root, int k)
{
    int i = 0;
    int ans = solve1(root, i, k);
    return ans;
}

node* insertBST(node *root,int val){
    //base case
    if(root==NULL){
        root=new node(val);
        return root;
    }
    if(val>root->data){
        root->right=insertBST(root->right,val);
    }else{
        root->left=insertBST(root->left,val);
    }

    return root;
}


void inorder(node*root){
    //base case
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void inputBST(node*&root){
    int data;
    cin>>data;

    while(data!=-1){
        root=insertBST(root,data);
        cin>>data;
    }
}

int main(){
    node*root=NULL;

    inputBST(root);

    cout<<"inoder -> ";
    inorder(root);
     
    cout<<endl;
    cout << kthsmallesh(root,3);
    cout<<endl;
    cout << kthlargest(root,3);
}

*/

// Predecessor And Successor In BST


class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};
};

node *insertBSt(node *root, int val)
{
    //base case
    if(root==NULL){
        root=new node(val);
        return root;
    }

    if(val>root->data){
        root->right = insertBSt(root->right, val);
    }else{
        root->left = insertBSt(root->left, val);
    }
}

void inputBST(node*root){
    int data;
    cin>>data;

    while(data != -1){
        root=insertBSt(root,data);
        cin>>data;
    }
}


pair<int, int> PredecessorAndSuccessor(node*root,int key){
    //find key
    node*temp=root;

    int pred = -1;
    int succ = -1;

    while(temp->data != key){
        if(temp->data>key){
            succ=temp->data;
            temp=temp->left;
        }
        else{
            pred=temp->data;
            temp=temp->right;
        }
    }

    cout<<endl<<succ<<pred<<endl;
    //key found

    //pred ans succ

    //pred
    if (temp->left != NULL)
    {
        node *leftTree = temp->left;
        while (leftTree->right != NULL)
        {
            leftTree = leftTree->right;
        }
        pred = leftTree->data;
    }

    // Successor
    if (temp->right != NULL)
    {
        node *rightTree = temp->right;
        while (rightTree->left != NULL)
        {
            rightTree = rightTree->left;
        }
        succ = rightTree->data;
    }

    // pair<int,int>ans=make_pair(pred,succ);

    return {pred,succ};
}



int main()
{
    node *root=NULL;

    inputBST(root);
    cout<<endl;

    int key;
    cout << "Enter key to find predecessor and successor: ";
    cin >> key;

    pair<int, int> result = PredecessorAndSuccessor(root, key);

    cout << "Predecessor: " << result.first << endl;
    cout << "Successor: " << result.second << endl;
}











/*

//lca

node* findLCA(node* root, int n1, int n2) {
    if (root == NULL) {
        return NULL;
    }
    whiel(root!=NULL){

    if (n1 < root->data && n2 < root->data) {
        return findLCA(root->left, n1, n2);
    }
    else if (n1 > root->data && n2 > root->data) {
        return findLCA(root->right, n1, n2);
    }else{

    return root;
    }

    }
}

*/