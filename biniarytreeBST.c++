#include<iostream>
#include<queue>
using namespace std;

class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};

};

node* insertintoBST (node* root,int val){
    //base case
    if(root==NULL){
        root=new node(val);
        return root;
    }

    if(val>root->data){
        //right part me insert karana hai
        root->right=insertintoBST(root->right,val);
    }else{

        //left 
        root->left=insertintoBST(root->left,val);
    }
    return root;

}

void takeInput(node *&root)
{
    int data;
    cin >> data;

    while (data != -1)
    {
        root = insertintoBST(root, data);
        cin >> data;
    }
}

void inorder(node *root)
{
    // base case
    if (root == NULL)
    {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(node *root)
{
    // base case
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(node *root)
{
    // base case
    if (root == NULL)
    {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void levelorderTraversal(node *root)
{

    if (root == NULL)
        return;

    queue<node*> q;
    q.push(root);
    q.push(NULL); // sepreter

    while (!q.empty())
    {

        node *temp = q.front();
        q.pop();

        if (temp == NULL)
        { // purana level complete travese ho chuka hai
            cout << endl;

            if (!q.empty())
            { // queue still have some child node
                q.push(NULL);
            }
        }
        else
        {

            cout << temp->data << " ";
            if (temp->left)
            {
                q.push(temp->left);
            }

            if (temp->right)
            {
                q.push(temp->right);
            }
        }
    }
}



int main(){
    node*root=NULL;

    cout<<"enter data to create BST "<<endl;
    takeInput(root);

    cout<<"printing level order BST: "<<endl;
    levelorderTraversal(root);

    cout << "inorder traversal is:  ";
    inorder(root);

    cout << endl
         << "preorder traversal is:  ";
    preorder(root); 

    cout << endl
         << "postorder traversal is:  ";
    postorder(root);
}