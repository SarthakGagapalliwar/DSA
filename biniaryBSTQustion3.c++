#include<iostream>
#include<vector>
using namespace std;

//merge to bst

#include <iostream>
#include <vector>
using namespace std;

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

void output(node *root)
{
    if (root == NULL)
    {
        return;
    }

    output(root->left);
    cout << root->data << " ";
    output(root->right);
}

vector<int> mergeArrays(const vector<int> &a, const vector<int> &b)
{
    vector<int> ans;
    int i = 0, j = 0;

    while (i < a.size() && j < b.size())
    {
        if (a[i] < b[j])
        {
            ans.push_back(a[i]);
            i++;
        }
        else if (a[i] == b[j])
        {
            ans.push_back(a[i]);
            i++;
            j++;
        }
        else
        {
            ans.push_back(b[j]);
            j++;
        }
    }

    while (i < a.size())
    {
        ans.push_back(a[i]);
        i++;
    }

    while (j < b.size())
    {
        ans.push_back(b[j]);
        j++;
    }

    return ans;
}

node *inordertoBST(int s, int e, const vector<int> &inorderval)
{
    if (s > e)
        return NULL;

    int mid = (s + e) / 2;
    node *root = new node(inorderval[mid]);

    root->left = inordertoBST(s, mid - 1, inorderval);
    root->right = inordertoBST(mid + 1, e, inorderval);

    return root;
}

node *mergeBST(node *root1, node *root2)
{
    vector<int> bst1, bst2;
    inorder(root1, bst1);
    inorder(root2, bst2);

    vector<int> mergedArray = mergeArrays(bst1, bst2);
    int s = 0;
    int e = mergedArray.size() - 1;

    return inordertoBST(s, e, mergedArray);
}



//second aproach

void convertIntoSortedDLL(node*root,node*&head){
    //base case
    if(root==NULL)
        return;

    convertIntoSortedDLL(root->right,head);

    root->right=head;

    if(head!=NULL)
        head->left=root;

    head=root;

    convertIntoSortedDLL(root->left,head);

}

node*mergell(node*head1,node*head2){
    node*head=NULL;
    node*tail=NULL;

    while(head1 !=NULL, head2 !=NULL){
        if(head1->data < head2->data){

            if(head==NULL){
                head=head1;
                tail=head1;
                head=head1->right;
            }else{
                tail->right = head1;
                head1->left = tail;
                tail = head1;
                head1 = head1->right;
            }
        }else{

            if (head == NULL)
            {
                head = head2;
                tail = head2;
                head = head2->right;
            }else{ 
                tail->right=head2;
                head2->left=tail;
                tail=head2;
                head2=head2->right; 
            }
        }
    }

    while (head1!=NULL){
        tail->right = head1;
        head1->left = tail;
        tail = head1;
        head1 = head1->right;
    }
    while(head2!=NULL){
        tail->right = head2;
        head2->left = tail;
        tail = head2;
        head2 = head2->right;
    }


    return head;



}

int countNodes(node*head){
    int cnt=0;

    node*temp=head;
    while(temp!=NULL){
        cnt++;
        temp=temp->right;
    }
    return cnt;


}


node*sortedLLToBST(node*&head,int n){

    //base case
    if(n<=0 || head==NULL){
        return NULL;
    }

    node*left=sortedLLToBST(head,n/2);
    node*root=head;
    root->left=left;

    head=head->right;

    root->right=sortedLLToBST(head,n-n/2-1);
    return root;

}

node *mergeBSTLL(node *root1, node *root2)
{
    //STEP1 convert BST sorted DLL inplace
    node*head1=NULL;
    convertIntoSortedDLL(root1,head1);
    head1->left=NULL;

    node*head2=NULL;
    convertIntoSortedDLL(root1,head2);
    head2->left=NULL;

    //step2 merge sorted LL
    node *head = mergell(head1,head2);


    //step convert SLL into BST
    return sortedLLToBST(head, countNodes(head));
}
int main()
{
    node *root1 = NULL;
    node *root2 = NULL;

    cout << "Enter elements for the first BST (enter -1 to stop):\n";
    inputBST(root1);

    cout << "Enter elements for the second BST (enter -1 to stop):\n";
    inputBST(root2);

    node *mergedRoot = mergeBST(root1, root2);

    cout << "In-order traversal of the merged BST: ";
    output(mergedRoot);

    return 0;
}
