#include <iostream>
#include <map>
using namespace std;

// class node
// {
// public:
//     node *list;
//     int data;
//     struct node *next;

//     node(int val)
//     {
//         list = nullptr;
//         node(int val) : data(val), next(nullptr) {}
//     }

//     void addNode(node *&list, int val)
//     {
//         node *n = new node(val);

//         if (list == nullptr)
//         {
//             list = n;
//             return;
//         }

//         n->next = list;
//         list = n;
//     }

//     void display(node *list)
//     {
//         for (node *tmp = list; tmp != nullptr; tmp = tmp->next)
//         {
//             cout << tmp->data << " -> ";

//             if (tmp->next == nullptr)
//                 cout << "NULL";
//         }
//     }
// };

// int main()
// {

//     node *list = nullptr;

//     int n;
//     cout << "Enter n: ";
//     cin >> n;

//     for (int i = 0; i < n; i++)
//     {
//         int a;
//         cout << "Enter input: ";
//         cin >> a;
//         addNode(list, a);
//     }

//     display(list);
//     return 0;
// }

class Node
{
public:
    int data;
    Node *next;
    Node(int val) : data(val), next(NULL) {}
};

// void addNode(Node *&head, int val)
// {
//     Node *temp = new Node(val);

//     if (head == NULL)
//     {
//         head = temp;
//         return;
//     }

//     temp->next = head;
//     head = temp;
// }
void inseratAtHead(Node *&head, Node *&tail, int d)
{
    if (head == NULL)
    {
        Node *temp = new Node(d);
        head = temp;
        tail = temp;
    }
    // new node created
    Node *temp = new Node(d);
    temp->next = head;
    head = temp;
}

void inseratAttail(Node *&tail, Node *&head, int d)
{
    if (tail == NULL)
    {
        Node *temp = new Node(d);
        tail = temp;
        head = temp;
    }
    else
    {
        // new node created
        Node *temp = new Node(d);

        tail->next = temp;
        tail = tail->next;
    }
}
void print(Node *&head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << endl;
}

// bool isCircular(Node *tail)
// {
//     // if list is empty;
//     if (tail == NULL)
//     {
//         return true;
//     }
//     // more than one
//     Node *temp = tail->next;
//     while (temp != NULL && temp != tail)
//     {
//         tail = tail->next;
//     }
//     if (temp == tail)
//     {
//         return true;
//     }
//     return false;
// }
Node *floydDetectloop(Node *head)
{
    if (head == NULL)
    {
        return NULL;
    }
    Node *slow = head;
    Node *fast = head;
    while (slow != NULL && fast != NULL)
    {
        fast = fast->next;
        if (fast != NULL)
        {
            fast = fast->next;
        }
        slow = slow->next;
        if (fast == slow)
        {
            cout << "present at ->" << slow->data << endl;
            return slow;
        }
    }
    return NULL;
}


Node *getstartingNode(Node *head)
{
    if (head == NULL)
    {
        return NULL;
    }
    Node *intersection = floydDetectloop(head);
    Node *slow = head;
    while (slow != intersection)
    {
        slow = slow->next;
        intersection = intersection->next;
    }
    // if ou intarct then only loop will stop
    return slow;
}



// bool detectlopp(Node *tail)
// {
//     if (tail == NULL)
//     {
//         return false;
//     }
//     map<Node *, bool> visited;
//     Node *temp = tail;
//     while (temp != NULL)
//     {
//         // cycle is present
//         if (visited[temp] == true)
//         {
//             cout << "present on the element " << temp->data << endl;
//             return true;
//         }
//         visited[temp] = true;
//         temp = temp->next;
//     }
//     return false;
// }
int main()
{

    Node *head = NULL; 
    Node *tail = NULL; 
    int n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter input: ";
        cin >> a;
        inseratAtHead(head,tail,a);
    }

    print(head);
    // cout<<"head"<<head->data<<endl;
    // cout<<"tail"<<tail->data<<endl;
    // if (isCircular(head))
    // {
    //     cout << "link list is circular ";
    // }
    // else
    // {
    //     cout << "link is not circular ";
    // }

    tail->next=head->next->next;


    // if (detectlopp(head))
    // {
    //     cout << "cycle is present" << endl;
    // }
    // else
    // {
    //     cout << "cycle is not present" << endl;
    // }
    // return 0;

    Node *loop = getstartingNode(head);

        cout << "loop starts at ->" << loop->data << endl;

}