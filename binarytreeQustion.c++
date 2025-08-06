#include<iostream>
#include<queue>
#include<vector>
using namespace std;

/*
//zig zag traversal

class node{
    public:
    int data;
    node *left;
    node *right;

    node(int val):data(val),left(NULL),right(NULL){};

};

vector<int> zigzagtraversal(node* root){
    vector<int>result;

    if(root==NULL){
        return result;
    }

    queue<node*>q;
    q.push(root);

    bool lefttoright=true;

    while(!q.empty()){
        int size=q.size();
        vector<int>ans(size);
        //level process
        for(int i=0; i<size; i++){

            node* frontnode=q.front();
            q.pop();

            int index=lefttoright ? i : size-i-1;
            ans[index]=frontnode->data;


            if(frontnode->left){
                q.push(frontnode->left);
            }

            if(frontnode->right){
                q.push(frontnode->right);
            }


        }

        //direction change karni hai
        lefttoright=!lefttoright;

        for(auto i: ans){
            result.push_back(i);
        }
    }
    return result;
}


node* binarytree(node*root){
    cout<<"entre data ->";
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

    vector<int> ans = zigzagtraversal(root);

    cout << "Zigzag Traversal: ";
    for (int i : ans)
    {
        cout << i << " ";
    }
}
*/

//explanesh of code
/*
        1
       / \
      2   3
     / \ / \
    4  5 6  7
Step 1: Initialization

Initialize an empty result vector to store the zigzag traversal order.
Initialize a queue q and enqueue the root node 1.
Initialize the leftToRight flag as true to indicate the initial traversal direction is left-to-right.
Step 2: Begin the traversal loop

Start a loop to traverse the binary tree level by level.
Step 3: Level 1 - Left to Right

The queue contains 1. The size of the queue (number of nodes in this level) is 1.
Create an empty vector ans of size 1.
Process the single node in this level:
Dequeue the node 1.
Calculate the index for ans based on the leftToRight flag. Since it's true, the index is 0.
Store the node's value (1) in ans[0].
Step 4: Enqueue child nodes

Enqueue the left and right children of 1, which are 2 and 3.
Step 5: Direction change

Toggle the leftToRight flag to false.
Step 6: Add ans to result

Add the values in ans to the result. So, result now contains [1].
Step 7: Level 2 - Right to Left

The queue contains 2, 3. The size of the queue is 2.
Create an empty vector ans of size 2.
Process the nodes in this level:
Dequeue the node 3.
Calculate the index for ans based on the leftToRight flag. Since it's now false, the index is 2 - 1 - 0, which is 1.
Store the node's value (3) in ans[1].
Step 8: Enqueue child nodes

Enqueue the left and right children of 3, which are 6 and 7.
Step 9: Process the next node

Dequeue the node 2.
Calculate the index for ans. The flag is false, so the index is 2 - 0 - 1, which is 1.
Store the node's value (2) in ans[1].
Step 10: Enqueue child nodes

Enqueue the left and right children of 2, which are 4 and 5.
Step 11: Direction change

Toggle the leftToRight flag to true.
Step 12: Add ans to result

Add the values in ans to the result. So, result now contains [1, 3, 2].
Step 13: Level 3 - Left to Right

The queue contains 4, 5, 6, 7. The size of the queue is 4.
Create an empty vector ans of size 4.
Process the nodes in this level, and store them in ans in left-to-right order.
Step 14: Enqueue child nodes

Enqueue the child nodes of the current level.
Step 15: Direction change

Toggle the leftToRight flag to false.
Step 16: Add ans to result

Add the values in ans to the result. So, result now contains the complete zigzag traversal: [1, 3, 2, 4, 5, 6, 7].
*/

//boundry travesal


class node{
    public:
    int data;
    node* left;
    node* right;

    node(int val): data(val),left(NULL),right(NULL){};
};

void traverseLeft(node*root,vector<int> &ans){
    //base case
    if((root==NULL) || (root->left==NULL && root->right==NULL)){
        return ;
    }

    ans.push_back(root->data);

    if(root->left){
        traverseLeft(root->left,ans);
    }else{
        traverseLeft(root->right,ans);
    }

}

void traverseleaf(node*root,vector<int>&ans){
    //base case
    if(root==NULL){
        return;
    }

    if(root->left==NULL && root->right==NULL){
        ans.push_back(root->data);
        return;
    }
    traverseleaf(root->left,ans);
    traverseleaf(root->right,ans);

}

void traverseright(node*root,vector<int>&ans){
    //base case
    if ((root == NULL) || (root->left == NULL && root->right == NULL))
    {
        return;
    }

    if(root->right){
        traverseright(root->right,ans);
    }else{
        traverseright(root->left,ans);
    }

    //wapas aayega
    ans.push_back(root->data);

}

vector<int> boundary(node*root){
    vector<int>ans;
    if(root==NULL){
        return ans;
    }

    ans.push_back(root->data);

    //left part print/store
    traverseLeft(root->left,ans);


    //traverse leaf node

    //left subtree
    traverseleaf(root->left, ans);
    //right subtre
    traverseleaf(root->right,ans);


    //traverce right part
    traverseright(root->right,ans);


    return ans;

}

node *binarytree(node *root)
{
    cout << "entre data ->";
    int data;
    cin >> data;

    if (data == -1)
    {
        return NULL;
    }

    root = new node(data);

    cout << "left data-> " << data << endl;
    root->left = binarytree(root->left);
    cout << "right data-> " << data << endl;
    root->right = binarytree(root->right);

    return root;
}

int main(){
    node*root=NULL;

    root = binarytree(root);

    vector<int> boundaryNodes = boundary(root);

    for (int value : boundaryNodes)
    {
        cout << value << " ";
    }

    return 0;
}



//verctical traversal of binary tree

#include<map>

/*
class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val):data(val),right(NULL),left(NULL){};

};

vector<int>verticalOrader(node*root){
    map<int,map<int,vector<int> > > nodes;
    queue<pair<node*,pair<int,int> > >q;

    vector<int>ans;

    if(root==NULL){
        return ans;
    }
    q.push(make_pair(root,make_pair(0,0)));

    while(!q.empty()){
        pair<node*,pair<int,int>>temp=q.front();
        q.pop();

        node*frontnode=temp.first;
        int hd=temp.second.first;
        int lvl=temp.second.second;

        nodes[hd][lvl].push_back(frontnode->data);  //check

        if(frontnode->left){
            q.push(make_pair(frontnode->left,make_pair(hd-1,lvl+1)));
        }

        if(frontnode->right){
            q.push(make_pair(frontnode->right,make_pair(hd+1,lvl+1)));
        }

    }
    for(auto i: nodes){
        for(auto j:i.second){
            for(auto k:j.second){
                ans.push_back(k);
            }
        }
    }
    return ans;
}

node*binaryTree(node*root){
    cout<<"entre data -> ";
    int data;
    cin>>data;

    if(data==-1){
        return NULL;
    }

    root=new node(data);

    cout<<"left data -> "<<data<<endl; 
    root->left=binaryTree(root->left);
    cout<<"right data -> "<<data<<endl; 
    root->right=binaryTree(root->right);

    return root;

}

int main(){
    node*root=NULL;
    root=binaryTree(root);

    vector<int> vertical= verticalOrader(root);

    for(int value : vertical){
        cout << value<<" ";
    }
}

*/


//top view of binary tree