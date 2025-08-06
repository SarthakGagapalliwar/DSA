#include<iostream>
using namespace std;

//count of leaf

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val) : data(val), left(nullptr), right(nullptr) {}
};

node* buildTree(node* root){
    cout<<"entre data ";
    int data;
    cin>>data;

    root=new node(data);

    if(data==-1){
        return NULL;
    }
    cout<<"left data for ->"<<data<<endl;
    root->left=buildTree(root->left);
    cout<<"right data for ->"<<data<<endl;
    root->right=buildTree(root->right);

    return root;
}

void inorder(node *root, int &count)
{
    // base case
    if (root == NULL)
    {
        return;
    }

    inorder(root->left,count);

    //leaf node
    if (root->left == NULL && root->right == NULL)
    {
        count++;
    }

    inorder(root->right,count);
}

int noOfLeafNodes(node*root){

    int cnt=0;

    inorder(root,cnt);

    return cnt;

}

void countParentNodes(node *root, int &count)
{
    // Base case
    if (root == NULL)
    {
        return;
    }

    countParentNodes(root->left, count);

    // If the current node is a parent node (has at least one child)
    if (root->left != NULL || root->right != NULL)
    {
        count++;
    }

    countParentNodes(root->right, count);
}

int noOfParentNodes(node *root)
{
    int cnt = 0;
    countParentNodes(root, cnt);
    return cnt-1;
}

int main(){
    
    node*root=NULL;

    root = buildTree(root);

    cout << noOfParentNodes(root);
}

*/



//height of binary tree==longest path b/w root node and leaf node


/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};
};

int height(node*root){

    if(root==NULL){
        return 0;
    }

    int left=height(root->left);
    int right=height(root->right);

    int ans=max(left,right) + 1;
    return ans;
}

node* biniarytree(node*root){   
    cout<<"enter data ";
    int data;
    cin>>data;

    root=new node(data);

    if(data==-1){
        return NULL;
    }

    cout<<"enter left data -> "<<data<<endl;
    root->left=biniarytree(root->left);
    cout<<"enter right data -> "<<data<<endl;
    root->right=biniarytree(root->right);

    return root;


}
int main(){
    node*root=NULL;
    root=biniarytree(root);
    cout << height(root);
}

*/

//diameter of binary tree = longest path b/w  any two node

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),left(NULL),right(NULL){};
};

// int height(node*root){
//     if (root == NULL)
//     {
//         return 0;
//     }

//     int left = height(root->left);
//     int right = height(root->right);

//     int ans = max(left, right) + 1;
//     return ans;
// } 

// int diameter(node *root)
// {
//     //base case;
//     if(root==NULL){
//         return 0;
//     }

//     int op1=diameter(root->left);
//     int op2=diameter(root->right);
//     int op3=height(root->right) + height(root->left) + 1;

//     int ans=max(op3,max(op1,op2));

//     return ans;
// }

pair<int,int>diametrefast(node*root){
    // base case
    if(root==NULL){
        pair<int,int> p=make_pair(0,0);
        return p;
    }

    pair<int,int> left=diametrefast(root->left);
    pair<int,int> right=diametrefast(root->right);
  

  //diamtere in first
    int op1=left.first;
    int op2=right.first;
    int op3= max(left.second,right.second) + 1;  //height


    //first diametre and seconf is height
    pair<int,int>ans;
    ans.first=max(op1,max(op2,op3));
    ans.second=max(left.second,right.second)+1;

    return ans;
}

int diametre(node*root){
    return diametrefast(root).first;
}

node* binarytree(node*root){
    cout<<"enter data->";
    int data;
    cin>>data;

    if(data==-1){
        return NULL;
    }

    root=new node(data);

    cout << "left data for ->" << data << endl;
    root->left = binarytree(root->left);
    cout << "right data for ->" << data << endl;
    root->right = binarytree(root->right);

    return root;
}
int main(){
    node*root=NULL;
    root=binarytree(root);

    cout << diametre(root);
}
*/


//check for balance tree=difrence b/w left sub tree - right sub tree <=1 

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val), left(NULL),right(NULL){};

};

// int height(node*root){
//     // base case
//     if(root==NULL){
//         return 0;
//     }

//     int left=height(root->left);
//     int right=height(root->right);

//     int ans=max(left,right) + 1;
//     return ans;

// }

// bool isbalance(node*root){
//     // base case
//     if(root==NULL){
//         return true;
//     }

//     bool left=isbalance(root->left);
//     bool left=isbalance(root->right);

//     bool diff = abs(height(root->left) - height(root->right)) <= 1;

//     if(left && right && diff){
//         return true;
//     }else{
//         return false;
//     }
// }

bool isbalance(node*root){
    return isbalancefast(root).first;
}

pair<bool,int> isbalancefast(node*root){
    //base case
    if(root==NULL){
        pair<bool,int>p=make_pair(true,0);
        return p;
    }

    pair<int,int> left=isbalancefast(root->left);
    pair<int,int> right=isbalancefast(root->right);

    bool leftans=left.first;
    bool rightans=right.first;

    bool diff=abs(left.second-right.second)<=1;

    pair<bool,int> ans;
    ans.second=max(left.second,right.second)+1;

    if (leftans && rightans && diff)
    {
        ans.first=true;
    }
    else
    {
        ans.first=false;
    }
    return ans;
}
node* biniartree(node* root){
    cout<<"enter the data ";
    int data;
    cin>>data;

    if(data==-1){
        return NULL;
    }

    root=new node(data);

    cout<<"left data->"<<data<<endl;
    root->left=biniartree(root->left);
    cout<<"right data->"<<data<<endl;
    root->right=biniartree(root->right);
}

int main(){
    node*root=NULL;

    root=biniartree(root);
}
*/

//detremine if  two trees are identical


/*

bool isIdentical(node*root1,node*root2){
    //base case
    if(root1==NULL && root2){
        return true;
    }
    if(root1==NULL && root2 != NULL){
        return fasle;
    }
    if(root1=! NULL && root2 == NULL){
        return fasle;
    }

    bool left=isIdentical(root1->left,root2->left);
    bool right=isIdentical(root1->right,root2->right);

    bool value=root1->data==root2->data;

    if(left && right && value){
        return true;
    }else{
        return false;
    }
}

*/

//sum tree

/*
class node{
public:
    int data;
    node *left;
    node *right;

    node(int val):data(val),left(NULL),right(NULL){};
};


pair<bool,int>isSumfast(node*root){
    //base case
    if(root==NULL){
        pair<bool,int>p=make_pair(true,0);
        return p;
    }
    //leaf node
    if(root->right==NULL && root->left==NULL){
        pair<bool,int>p=make_pair(true,root->data);
        return p;
    }
    pair<bool, int> leftans=isSumfast(root->left);
    pair<bool, int> rightans=isSumfast(root->right);

    bool isleftSumt=leftans.first;
    bool isrightSumt = rightans.first;

    int leftsum=leftans.second;
    int rightsum=rightans.second;

    bool condn = root->data == leftsum + rightsum;

    pair<bool, int>ans;

    if (isleftSumt && isrightSumt && condn)
    {
        ans.first=true;
        ans.second=root->data + leftsum + rightsum;
    }
    else{
        ans.first=false;
    }
    return ans;
}

bool isSum(node*root){
    return isSumfast(root).first;

}
node* binarytree(node*root){
    cout<<"entre data -> ";
    int data;
    cin>>data;

    if(data==-1){
        return NULL;
    }
    root=new node(data);

    cout<<"left data-> "<<data<<endl;
    root->left=binarytree(root->left);
    cout<<"right data-> "<<data<<endl;
    root->right=binarytree(root->right);

    return root;

}

int main(){
    node*root=NULL;

    root=binarytree(root);

    cout << isSum(root);
}
*/


