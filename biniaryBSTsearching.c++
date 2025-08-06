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

node *insertinBST(node* root,int val){
    //base case;
    if(root==NULL){
        root=new node(val);
        return root;
    }

    if(val>root->data){
        root->right=insertinBST(root->right,val);
    }else{
        root->left=insertinBST(root->left,val);
    }

    return root;

}


void takeinput(node *&root)
{
    int data;
    cin>>data;

    while(data!=-1){
        root=insertinBST(root,data);
        cin>>data;
    }
}

//iske time complxcity bhot hai

// bool searchinBST(node*root,int x){
//     //base case
//     if(root==NULL){
//         return false;
//     }

//     if(root->data==x){
//         return true;
//     }

//     if(root->data > x){
//         return searchinBST(root->left, x);
//     }else{
//         return searchinBST(root->right,x);
//     }

// }

bool searchinBST(node *root, int x){
    node*temp=root;

    while (temp != NULL)
    {
        if (temp->data == x)
        {
            return true;
        }
        if (temp->data > x)
        {
            temp=temp->left;
        }
        else
        {
            temp=temp->right;
        }
    }

    return false;

}

node* minmunBSTvalue(node*root){
    node*temp=root;

    while(temp->left!=NULL){
        temp=temp->left;
    }
    return temp;
}

node* maxmunBSTvalue(node*root){
    node*temp=root;

    while(temp->right!=NULL){
        temp=temp->right;
    }
    return temp;
}


node* deletefromBdt(node*root,int val){
    //base case
    if(root==NULL){
        return root;
    }

    if(root->data==val){

        // 0 child
        if(root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }

        // 1 child

        // left child
        if(root->left!=NULL &&root->right == NULL){
            node*temp=root->left;
            delete root;
            return temp;
        }

        // right child
        if (root->left == NULL && root->right != NULL)
        {
            node *temp = root->right;
            delete root;
            return temp;
        }

        // 2 child
        if(root->left != NULL && root->right != NULL){
            int mini = minmunBSTvalue(root->right)->data;
            root->data=mini;
            root->right=deletefromBdt(root->right,mini);
            return root;
        }
    }

    else if(root->data>val){
        root->left=deletefromBdt(root->left,val);
        return root;
    }
    else{
        root->right=deletefromBdt(root->right,val);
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
void levelorderTraversal(node *root)
{

    if (root == NULL)
        return;

    queue<node *> q;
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

int main()
{
    node *root = NULL;

    cout << "take input of data : " << endl;
    takeinput(root);

    int x = 7;

    cout << searchinBST(root, x) << endl;

    cout << "minmun ->" << minmunBSTvalue(root)->data << endl;
    cout << "maxmum ->" << maxmunBSTvalue(root)->data << endl;

    cout << "printing level order BST: " << endl;
    levelorderTraversal(root);
    cout << endl;

    cout << "inorder traversal is:  ";
    inorder(root);

    root = deletefromBdt(root, 50);
    cout << endl;
    cout << "printing level order BST: " << endl;
    levelorderTraversal(root);
    cout << endl;

    cout << endl;
    cout << "inorder traversal is:  ";
    inorder(root);
}