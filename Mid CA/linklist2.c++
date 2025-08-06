// #include <iostream>
// using namespace std;
// #include <iostream>
// using namespace std;

// struct node
// {
//     int data;
//     struct node *next;
// };

// void insertattail(node *&tail, int d)
// {
//     node *temp = new node;
//     temp->data = d;
//     temp->next = nullptr;

//     if (tail == nullptr)
//     {
//         tail = temp;
//     }
//     else
//     {
//         tail->next = temp;
//         tail = temp;
//     }
// }

// void print(node *head)
// {
//     node *temp = head;
//     while (temp != nullptr)
//     {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }

// int main()
// {
//     node *node1 = new node;
//     node1->data = 0;
//     node *head = node1;
//     node *tail = node1;

//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         cout << "Enter number " << i + 1 << ": ";
//         int a;
//         cin >> a;
//         insertattail(tail, a);
//     }
//     print(head);
//     return 0;
// }

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *addOne(Node *head)
{
    // Reverse the linked list.
    Node *prev = NULL;
    Node *curr = head;
    while (curr != NULL)
    {
        Node *temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }

    // Add 1 to the reversed linked list.
    int carry = 1;
    Node *node = prev;
    while (node != NULL)
    {
        int sum = node->data + carry;
        node->data = sum % 10;
        carry = sum / 10;
        node = node->next;
    }

    // If there is a carry, insert a new node at the beginning of the linked list.
    if (carry > 0)
    {
        Node *newNode = new Node();
        newNode->data = carry;
        newNode->next = head;
        head = newNode;
    }

    // Reverse the linked list back to its original order.
    prev = NULL;
    curr = head;
    while (curr != NULL)
    {
        Node *temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }

    return head;
}

int main()
{
    int n;
    cin >> n;

    Node *head = NULL;
    for (int i = 0; i < n; i++)
    {
        int data;
        cin >> data;
        Node *newNode = new Node();
        newNode->data = data;
        newNode->next = head;
        head = newNode;
    }

    head = addOne(head);

    // Print the linked list.
    Node *node = head;
    while (node != NULL)
    {
        cout << node->data << " ";
        node = node->next;
    }
    cout << endl;

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

struct Node
{
    string data;
    Node *link;
};

typedef Node *NODE;

NODE getnode()
{
    NODE x = new Node();
    return x;
}

NODE insertAtFront(NODE head, const string &item)
{
    NODE temp = getnode();
    temp->data = item;

    if (head == nullptr)
    {
        head = temp;
        head->link = head;
    }
    else
    {
        temp->link = head->link;
        head->link = temp;
    }

    return head;
}

NODE insertAtEnd(NODE head, const string &item)
{
    NODE temp = getnode();
    temp->data = item;

    if (head == nullptr)
    {
        head = temp;
        head->link = head;
    }
    else
    {
        NODE cur = head->link;
        while (cur->link != head)
        {
            cur = cur->link;
        }
        temp->link = head;
        cur->link = temp;
    }

    return head;
}

NODE deleteFromFront(NODE head)
{
    if (head == nullptr)
    {
        cout << "List is empty. Cannot delete from front." << endl;
        return nullptr;
    }

    NODE temp = head->link;

    if (temp == head)
    {
        cout << "Deleted element: " << temp->data << endl;
        delete temp;
        return nullptr;
    }

    head->link = temp->link;
    cout << "Deleted element: " << temp->data << endl;
    delete temp;

    return head;
}

NODE deleteFromEnd(NODE head)
{
    if (head == nullptr)
    {
        cout << "List is empty. Cannot delete from end." << endl;
        return nullptr;
    }

    NODE cur = head->link;
    NODE prev = nullptr;

    if (cur == head)
    {
        cout << "Deleted element: " << cur->data << endl;
        delete cur;
        return nullptr;
    }

    while (cur->link != head)
    {
        prev = cur;
        cur = cur->link;
    }

    prev->link = head;
    cout << "Deleted element: " << cur->data << endl;
    delete cur;

    return head;
}

void display(NODE head)
{
    NODE temp;
    if (head->link == head)
    {
        cout << "List is empty." << endl;
        return;
    }

    int count = 0;
    temp = head->link;
    while (temp != head)
    {
        cout << "|" << temp->data << "| --> ";
        temp = temp->link;
        count++;
    }
    cout << endl;

    cout << "No of nodes in the CLL is " << count << endl;
}

int main()
{
    NODE head = nullptr;
    string item;
    int n;

    head = getnode();
    head->link = head;

    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        getline(cin, item);
        head = insertAtFront(head, item);
    }

    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        getline(cin, item);
        head = insertAtEnd(head, item);
    }

    display(head);

    head = deleteFromFront(head);
    head = deleteFromEnd(head);

    display(head);

    return 0;
}

*****************
#include <iostream>
#include <string>
                using namespace std;

struct Node
{
    string data;
    Node *link;
};

typedef Node *NODE;

NODE getnode()
{
    NODE x = new Node();
    return x;
}

NODE insertAtFront(NODE head, const string &item)
{
    NODE temp = getnode();
    temp->data = item;

    if (head == nullptr)
    {
        head = temp;
        head->link = head;
    }
    else
    {
        temp->link = head->link;
        head->link = temp;
    }

    return head;
}

NODE insertAtEnd(NODE head, const string &item)
{
    NODE temp = getnode();
    temp->data = item;

    if (head == nullptr)
    {
        head = temp;
        head->link = head;
    }
    else
    {
        NODE cur = head->link;
        while (cur->link != head)
        {
            cur = cur->link;
        }
        temp->link = head;
        cur->link = temp;
    }

    return head;
}

NODE deleteFromFront(NODE head)
{
    if (head == nullptr)
    {
        cout << "List is empty. Cannot delete from front." << endl;
        return nullptr;
    }

    NODE temp = head->link;

    if (temp == head)
    {
        cout << "Deleted element: " << temp->data << endl;
        delete temp;
        return nullptr;
    }

    head->link = temp->link;
    cout << "Deleted element: " << temp->data << endl;
    delete temp;

    return head;
}

NODE deleteFromEnd(NODE head)
{
    if (head == nullptr)
    {
        cout << "List is empty. Cannot delete from end." << endl;
        return nullptr;
    }

    NODE cur = head->link;
    NODE prev = nullptr;

    if (cur == head)
    {
        cout << "Deleted element: " << cur->data << endl;
        delete cur;
        return nullptr;
    }

    while (cur->link != head)
    {
        prev = cur;
        cur = cur->link;
    }

    prev->link = head;
    cout << "Deleted element: " << cur->data << endl;
    delete cur;

    return head;
}

void display(NODE head)
{
    NODE temp;
    if (head->link == head)
    {
        cout << "List is empty." << endl;
        return;
    }

    int count = 0;
    temp = head->link;
    while (temp != head)
    {
        cout << "|" << temp->data << "| --> ";
        temp = temp->link;
        count++;
    }
    cout << endl;

    cout << "No of nodes in the CLL is " << count << endl;
}

int main()
{
    NODE head = nullptr;
    string item;
    int n;

    head = getnode();
    head->link = head;

    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        getline(cin, item);
        head = insertAtFront(head, item);
    }

    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        getline(cin, item);
        head = insertAtEnd(head, item);
    }

    display(head);

    head = deleteFromFront(head);
    head = deleteFromEnd(head);

    display(head);

    return 0;
}

*********************************

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node(int val) : data(val), next(nullptr) {}
};

class CircularLinkedList
{
private:
    Node *head;

public:
    CircularLinkedList() : head(nullptr) {}

    void insert(int val)
    {
        Node *newNode = new Node(val);
        if (head == nullptr)
        {
            head = newNode;
            newNode->next = head;
        }
        else
        {
            Node *temp = head;
            while (temp->next != head)
            {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
    }

    void deleteNode(int position)
    {
        if (head == nullptr)
        {
            cout << "Invalid position." << endl;
            return;
        }

        Node *current = head;
        Node *previous = nullptr;
        int count = 1;

        do
        {
            if (count == position)
            {
                if (previous == nullptr)
                {
                    Node *last = head;
                    while (last->next != head)
                    {
                        last = last->next;
                    }
                    head = head->next;
                    last->next = head;
                    delete current;
                    return;
                }
                previous->next = current->next;
                delete current;
                return;
            }
            previous = current;
            current = current->next;
            count++;
        } while (current != head);

        cout << "Invalid position." << endl;
    }

    void display()
    {
        if (head == nullptr)
        {
            cout << "List is empty." << endl;
            return;
        }

        Node *current = head;
        do
        {
            cout << "|" << current->data << "| --> ";
            current = current->next;
        } while (current != head);
        cout << endl;
    }
};

int main()
{
    CircularLinkedList cll;

    int n;
    cin >> n;

    if (n > 0)
    {
        for (int i = 0; i < n; i++)
        {
            int val;
            cin >> val;
            cll.insert(val);
        }
    }
    else
    {
        cout << "List is empty." << endl;
    }

    int position;
    cin >> position;

    cout << "Contents of the CLL:" << endl;
    cll.display();

    if (n > 0 && position >= 1 && position <= n)
    {
        cll.deleteNode(position);
        cout << "After deleting at position " << position << ":" << endl;
        cout << "Contents of the CLL:" << endl;
        cll.display();
    }
    else if (n > 0)
    {
        cout << "Invalid position." << endl;
    }

    return 0;
}