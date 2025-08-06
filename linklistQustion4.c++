#include <iostream>
using namespace std;
/*
 //remove duplicate from sorted linked list
class Node
{
public:
    int data;
    Node *next;

    Node(int val) : data(val), next(NULL) {}
};

void addnode(Node *&tail, Node *&head, int d)
{
    if (tail == NULL)
    {
        Node *temp = new Node(d);
        tail = temp;
        head = temp;
    }
    else
    {
        Node *temp = new Node(d);

        tail->next = temp;
        tail = tail->next;
    }
}

void print(Node *head)
{ // Change the parameter to Node* head
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
}
Node* uniqueSortedlist(Node* head){
    if(head==NULL){
        return NULL;
    }
    //non empty list
    Node* curr = head;
    while(curr->next != NULL ){

        if (curr->data == curr->next->data){
            Node* next_next=curr->next->next;
            Node* nodeToDelete=curr->next;
            delete (nodeToDelete);
            curr->next=next_next;
        }else{
            curr=curr->next;
        }
    }
    return head;

}



int main()
{
    Node *tail = NULL;
    Node *head = NULL;

    int n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter input: ";
        cin >> a;
        addnode(tail, head, a);
    }


    head = uniqueSortedlist(head);
    print(head);
    cout<<endl;
    // cout<<head->data<<endl;
    // cout<<tail->data<<endl;
}

*/

// remove duplicate from unsorted linked list

/*
class Node{
    public:
    int data;
    Node* next;

    Node(int val):data(val),next (NULL) {}

};

void addnode(Node* &head,Node* &tail,int val){
    if(tail==NULL){
        Node*temp=new Node(val);
        tail=temp;
        head=temp;
    }
    else{
        Node* temp=new Node(val);
        tail->next=temp;
        tail=tail->next;
    }

}
Node* removeDuplicate(Node* head){
    Node* curr=head;
    while (curr != NULL){
            Node* temp=curr;
            while(temp->next != NULL){
                if(curr->data==temp->next->data){
                    Node *nodeToDelete = temp->next;
                    temp->next = temp->next->next;
                    delete nodeToDelete;
                }
                else
                {
                    temp = temp->next;
                }
            }
            curr=curr->next;
    }
    return head;
}

void print(Node* head){
    Node*temp=head;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
}
int main(){
    Node*head=NULL;
    Node*tail=NULL;

    int n;
    cout<<"entre the no node -> ";
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cout<<"enter node : "<<i+1<<" ";
        cin>>a;
        addnode(head,tail,a);
    }
    head = removeDuplicate(head);
    print(head);
}

*/


//make ll -> half half circluar

#include <iostream>

class Node
{
public:
    int data;
    Node *next;

    Node(int val) : data(val), next(nullptr) {}
};

void addnode(Node *&head, Node *&tail, int val)
{
    if (tail == nullptr)
    {
        Node *temp = new Node(val);
        tail = temp;
        head = temp;
        temp->next = head; // Make it a circular list
    }
    else
    {
        Node *temp = new Node(val);
        temp->next = head; // Make it circular
        tail->next = temp;
        tail = temp; // Update the tail reference
    }
}

int nodelen(Node *head)
{
    if (head == nullptr)
    {
        return 0;
    }

    Node *curr = head;
    int cnt = 0;
    do
    {
        curr = curr->next;
        cnt++;
    } while (curr != head); // Traverse the circular list

    return cnt;
}

Node *Twohalfcircluar(Node *head)
{
    if (head == nullptr)
    {
        return nullptr; // Handle empty list
    }

    if (head->next == head)
    {
        return head; // Handle a list with a single element
    }

    // Find the length of the circular linked list using the nodelen function
    int len = nodelen(head);
    int mid = len / 2;
    int index = 0;
    Node *curr = head;
    Node *prev = nullptr;

    // Traverse to the middle of the circular linked list
    while (index < mid)
    {
        prev = curr;
        curr = curr->next;
        index++;
    }

    // Split the circular linked list into two
    Node *secondHalfStart = curr; // Start of the second half

    // Close the second half as a circular list
    Node *secondHalfEnd = head; // To find the end of the second half
    while (secondHalfEnd->next != head)
    {
        secondHalfEnd = secondHalfEnd->next;
    }
    secondHalfEnd->next = secondHalfStart;

    // Update the head and tail pointers for the first half
    prev->next = head;

    return secondHalfStart; // Return the start of the second half
}

void print(Node *head, int count)
{
    if (head == nullptr || count == 0)
    {
        return;
    }

    Node *curr = head;
    int i = 0;
    do
    {
        if (i == count)
        {
            break;
        }
        std::cout << curr->data << " ";
        curr = curr->next;
        i++;
    } while (curr != head); // Traverse the circular list
    std::cout << std::endl;
}

int main()
{
    Node *head = nullptr;
    Node *tail = nullptr;
    int n;
    std::cout << "Enter the number of nodes: ";
    std::cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        std::cout << "Enter node " << i + 1 << " -> ";
        std::cin >> a;
        addnode(head, tail, a);
    }

    std::cout << "Circular Linked List: ";
    print(head, n); // Print the whole circular list

    Node *halfll = Twohalfcircluar(head);
    std::cout << "First Half: ";
    print(head, n / 2); // Print the first half
    cout << head->data << endl;
    cout << tail->data << endl;
    std::cout << "Second Half: ";
    print(halfll, n - n / 2); // Print the second half
    cout << head->data << endl;
    cout << tail->data << endl;

    return 0;
}
