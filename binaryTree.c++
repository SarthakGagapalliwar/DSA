#include <iostream>
#include <queue>
#include <unordered_set>
using namespace std;

class node
{
public:
    int data;
    node *left;
    node *right;

    node(int d)
    {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

node *buildTree(node *root)
{
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;

    root = new node(data);

    if (data == -1)
    {
        return NULL;
    }

    cout << "Enter the data inserting to the left of: " << data << endl;
    root->left = buildTree(root->left);
    cout << "Enter the data inserting to the right of: " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

void levelorderTraversal(node *root)
{
    if (root == NULL)
        return;

    queue<node *> q;
    q.push(root);
    q.push(NULL); // separator

    while (!q.empty())
    {
        node *temp = q.front();
        q.pop();

        if (temp == NULL)
        {
            cout << endl;
            if (!q.empty())
            {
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

bool hasDuplicateElements(node *root)
{
    if (root == NULL)
    {
        return false;
    }

    unordered_set<int> elements;
    return hasDuplicateElementsRecursive(root, elements);
}

bool hasDuplicateElementsRecursive(node *root, unordered_set<int> &elements)
{
    if (root == NULL)
    {
        return false;
    }

    if (elements.find(root->data) != elements.end())
    {
        return true; // Found a duplicate element
    }

    elements.insert(root->data);

    return hasDuplicateElementsRecursive(root->left, elements) || hasDuplicateElementsRecursive(root->right, elements);
}

int main()
{
    node *root = NULL;

    // Creating a tree
    root = buildTree(root);
    levelorderTraversal(root);

    if (hasDuplicateElements(root))
    {
        cout << "Yes, the tree has duplicate elements." << endl;
    }
    else
    {
        cout << "No, the tree does not have duplicate elements." << endl;
    }

    return 0;
}
