#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

void addNode(node *&list, int key);
void addend(node *&list, int key);

void insert(node* &list,int pos,int key){
    node* temp=list;
    int cnt =0;

    if(pos==1){
        addNode(list,key);
        return;
    }

    while(cnt<pos-1){
        temp=temp->next;
        cnt++;                                                                                                    
    }

    //creading node for key;
    node *nodetoinsert=new node;
    nodetoinsert->data=key;
    nodetoinsert->next=temp->next;
    temp->next=nodetoinsert;
}

int main()
{
    node *list = new node;
    list = nullptr;
    node *tell=nullptr; 

    // node *n1 = new node;
    // n1->data = 1;
    // n1->next = nullptr;

    // list = n1;

    // node *n2 = new node;
    // n2->data = 2;
    // n2->next = nullptr;

    // n1->next = n2;
    // at the end 
    // cout << "Enter the number of elements: ";
    // int n;
    // cin >> n;

    // for (int i = 0; i < n; i++)
    // {
    //     cout << "Enter number " << i + 1 << ": ";
    //     int a;
    //     cin >> a;
    //     addend(list, a);
    // }

    // at the begining

    cout << "Enter the number of elements: ";
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        int a;
        cin >> a;
        addNode(list, a);
    }


    insert(list,3,22);
    // addNode(list, 5);
    // addNode(list, 7);
    // addNode(list, 9);

    for (node *ptr = list; ptr != nullptr; ptr = ptr->next)
    {
        cout << ptr->data << " -> ";
        if (ptr->next == nullptr)
        {
            cout << "NULL";
        }
    }
}


// meging the data input
void addNode(node *&list, int key)
{
    node *n = new node;
    n->data = key;
    n->next = nullptr;

    if (list == nullptr)
    {
        list = n;
    }
    else
    {
        node *ptr = list;
        while (ptr->next != nullptr)
        {
            ptr = ptr->next;
        }
        ptr->next = n;
    }
}






