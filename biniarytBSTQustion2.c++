#include<iostream>
#include<vector>
using namespace std;


// two sum in a bst;

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};

};

node *insertBST(node*root,int val){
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

void inputBST(node *&root){
    int data;
    cin>>data;

    while(data != -1){
        root=insertBST(root,data);
        cin>>data;
    }
}

void inorder(node*root,vector<int>&in){
    if(root==NULL){
        return ;
    }
    inorder(root->left,in);
    in.push_back(root->data);
    inorder(root->right,in);
}

bool twoSumInBST(node*root,int target){

    vector<int> inorderval;
    inorder(root,inorderval);

    int i=0,j=inorderval.size()-1;

    while(i<j){
        int sum=inorderval[i]+inorderval[j];

        if(sum==target) return true;
        else if(sum>target) j--;
        else i++;
    }

    return false;
}

int main(){
    node*root=NULL;

    inputBST(root);

    cout<<twoSumInBST(root,10);
}
*/
#include <iostream>
#include <vector>
using namespace std;

/*
class node
{
public:
    int data;
    node *left;
    node *right;

    node(int val) : data(val), left(NULL), right(NULL){};
};

node *insertBST(node *root, int val)
{
    if (root == NULL)
    {
        root = new node(val);
        return root;
    }

    if (val > root->data)
        root->right = insertBST(root->right, val);
    else
        root->left = insertBST(root->left, val);

    return root;
}

void inputBST(node *&root)
{
    int data;
    cin >> data;

    while (data != -1)
    {
        root = insertBST(root, data);
        cin >> data;
    }
}

void inorder(node *root, vector<int> &in)
{
    if (root == NULL)
        return;
    inorder(root->left, in);
    in.push_back(root->data);
    inorder(root->right, in);
}

node *flatten(node *root)
{
    vector<int> inorderval;
    inorder(root, inorderval);

    int n = inorderval.size();

    node *newRoot = new node(inorderval[0]);
    node *curr = newRoot;

    for (int i = 1; i < n; i++)
    {
        node *temp = new node(inorderval[i]);

        curr->left = NULL;
        curr->right = temp;

        curr = temp;
    }

    curr->left = NULL;
    curr->right = NULL;

    return newRoot;
}

void printList(node *head)
{
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->right;
    }
    cout << endl;
}

int main()
{
    node *root = NULL;
    inputBST(root);

    node *flattenedList = flatten(root);

    cout << "Flattened List: ";
    printList(flattenedList);

    return 0;
}
*/

#include <iostream>
#include <vector>
using namespace std;


//blance bst
/*
class node
{
public:
    int data;
    node *left;
    node *right;

    node(int val) : data(val), left(NULL), right(NULL){};
};

node *insertBST(node *root, int val)
{
    if (root == NULL)
    {
        root = new node(val);
        return root;
    }

    if (val > root->data)
    {
        root->right = insertBST(root->right, val);
    }
    else
    {
        root->left = insertBST(root->left, val);
    }
    return root;
}

void inputBST(node *&root)
{
    int data;
    cin >> data;

    while (data != -1)
    {
        root = insertBST(root, data);
        cin >> data;
    }
}

void inorder(node *root, vector<int> &in)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left, in);
    in.push_back(root->data);
    inorder(root->right, in);
}

node *inordertoBST(int s, int e, vector<int> &inorderval)
{
    if (s > e)
        return NULL;

    int mid = (s + e) / 2;
    node *root = new node(inorderval[mid]);

    root->left = inordertoBST(s, mid - 1, inorderval);
    root->right = inordertoBST(mid + 1, e, inorderval);

    return root;
}

node *balanceBST(node *root)
{
    vector<int> inorderval;
    inorder(root, inorderval);

    return inordertoBST(0, inorderval.size() - 1, inorderval);
}

void printInorder(node *root)
{
    if (root == NULL)
    {
        return;
    }
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

int main()
{
    node *root = NULL;

    inputBST(root);
    root = balanceBST(root);

    cout << "Balanced BST (in-order traversal): ";
    printInorder(root);

    return 0;
}
*/

// preorder traversal of a bst

#include <iostream>
#include <vector>
#include <climits>

class node
{
public:
    int data;
    node *left;
    node *right;

    node(int val) : data(val), left(NULL), right(NULL){};
};

node *solve(vector<int> &preorder, int mini, int maxi, int &i)
{
    if (i >= preorder.size())
        return NULL;

    if (preorder[i] < mini || preorder[i] > maxi)
        return NULL;

    node *root = new node(preorder[i++]);
    root->left = solve(preorder, mini, root->data, i);
    root->right = solve(preorder, root->data, maxi, i);

    return root;
}

node *preorderToBST(vector<int> &preorder)
{
    int mini = INT_MIN;
    int maxi = INT_MAX;
    int i = 0;
    return solve(preorder, mini, maxi, i);
}

