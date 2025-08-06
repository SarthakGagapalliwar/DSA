#include<iostream>
#include<map>
using namespace std;

//detect and remove loop

// 1->2->3->4->5->6->4  here is the loop like 4->5->6->4  we have to remove loop


class Node{
    public:
    int data;
    Node* next;

    Node(int val) : data(val), next(NULL) {}
};
void insertnode(Node *&tail, int element, int val)
{

    // if the list is empty
    if (tail == NULL)
    {
        Node *newnode = new Node(val);
        tail = newnode;
        newnode->next = newnode;
    }
    else
    {
        // non empty list;
        // assuming that the element is present in the list
        Node *curr = tail;
        while (curr->data != element)
        {
            curr = curr->next;
        }

        // element found -> curr is rep element wala node
        Node *temp = new Node(val);
        temp->next = curr->next;
        curr->next = temp;
    }
}
bool detectlopp(Node *tail){
    if(tail==NULL){
        return false;
    }
    map<Node*,bool>visited;
    Node* temp=tail;
    while(temp!=NULL){
        //cycle is present
        if(visited[temp]==true){
            cout<<"present on the element "<<temp->data<<endl;
            return true;
        }
        visited[temp]=true;
        temp=temp->next;
    }
    return false;

}

Node* floydDetectloop(Node *head){
    if(head==NULL){
        return NULL;
    }
    Node* slow=head;
    Node* fast=head;
    while(slow != NULL && fast != NULL){
        fast=fast->next;
        if(fast!=NULL){
        fast=fast->next;
        }
        slow=slow->next;
    if(fast==slow){
        cout<<"present at ->"<<slow->data<<endl;
        return slow;
    }
    }
    return NULL;
}

// for to beginin of loop
Node* getstartingNode(Node* head){
    if(head==NULL){
        return NULL;
    }

    Node *intersection = floydDetectloop(head);
    if(intersection==NULL){
        return NULL;
    }
    Node* slow=head;
    while(slow!=intersection){
        slow=slow->next;
        intersection=intersection->next;
    }
    // if ou intarct then only loop will stop
    return slow;
}


Node* removeloop(Node *head){
    if(head==NULL){
        return NULL;
    }
    Node* startingloop = getstartingNode(head);
    if(startingloop==NULL){
        return head;
    }
    Node* temp = startingloop;
    while(temp->next != startingloop){
        temp=temp->next;
    }
    temp->next=NULL;
    return head;
}

void display(Node *tail)
{
    Node *temp = tail;
    if (tail == NULL)
    {
        cout << "list is empty" << endl;
        return;
    }
    do
    {
        cout << tail->data << " ";
        tail = tail->next;
    } while (tail != temp);
    cout << endl;
}

int main()
{
    Node *head = NULL;

    int n;
    cout << "entre how many node you want : ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "input node : " << i + 1 << "->";
        cin >> a;
        int pos;
        cout << "find element or prenet element ";
        cin >> pos;
        insertnode(head, pos, a);
    }
    display(head);

    if (floydDetectloop(head) != NULL)
    {
        cout << "cycle is present" << endl;
    }
    else
    {
        cout<<"cycle is not present"<<endl;
    }

    Node* loop=getstartingNode(head);
    cout<<"loop strats at ->"<<loop->data<<endl;

    removeloop(head);
    display(head);
    return 0;

}
