#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    // constructer
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

void insertathead(Node *&head, int d)
{
    // new node created
    Node *temp = new Node(d);
    temp->next = head;
    head = temp;
}

void insertattail(Node *&tail, int d)
{
    Node *temp = new Node(d);
    tail->next = temp;
    tail = temp;
}

void insertatpos(Node *&tail, Node *&head, int pos, int d)
{
    // inseart at start;
    if (pos == 1)
    {
        insertathead(head, d);
        return;
    }
    else
    {
        // indeart at middle and end;
    }

    Node *temp = head;
    int cnt = 1;

    while (cnt < pos - 1)
    {
        temp = temp->next;
        cnt++;
    }

    // inserat at end;
    if (temp->next == NULL)
    {
        insertattail(tail, d);
        return;
    }

    // create a node for d;
    Node *nodetoinsert = new Node(d);
    nodetoinsert->next = temp->next;
    temp->next = nodetoinsert;
}

void deleteNode(int pos, Node *&head)
{
    // delete in start
    if (pos == 1)

    {
        Node *temp = head;
        head = head->next;

        // memory free start node;
        delete temp;
    }
}

void print(Node *&head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{

    // creted a new node
    Node *node1 = new Node(10);
    // cout<<node1->data<<endl;
    // cout<<node1->next<<endl;

    // head pointed to new node;
    Node *head = node1;
    Node *tail = node1;
    // print(head);

    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        int a;
        cin >> a;
        insertattail(tail, a);
    }

    // for (Node *ptr = tail; ptr != nullptr; ptr = ptr->next)
    // {
    //     cout << ptr->data << " -> ";
    //     if (ptr->next == nullptr)
    //     {
    //         cout << "NULL" << endl;
    //     }
    // // }

    // insertattail(tail, 15);
    // insertattail(tail, 186);

    // insertatpos(tail, head, 4, 22);
    print(head);

    // cout << "head -> " << head->data << endl;
    // cout << "tail -> " << tail->data << endl;

    return 0;
}