#include <iostream>
#include <queue>
using namespace std;

int main(){
    deque<int>d;

    d.push_front(89);
    d.push_front(85);
    d.push_back(45);
    cout<<d.front()<<endl;
    cout<<d.back()<<endl;

    d.pop_front();
    cout<<d.front()<<endl;
    cout<<d.back()<<endl;

    d.pop_back();

    if(d.empty()){
        cout<<"queue is empty";
    }else{
        cout<<"queue is not empty";
    }

}



/*
class doublequeue{
    int *arr;
    int size;
    int front;
    int rear;

    public:
    doublequeue(int n){
        int size=n;
        arr=new int[n];
        front=-1;
        rear=-1;
    }

    bool pushfront(int x){
        //check full cond
        if (front == 0 && rear == size - 1 || (front != 0 && rear == (front - 1) % (size - 1)))
        {
            return false;
        }
        else if(front==-1){
            front=rear=-1;
        }
        else if (!rear == size - 1 && front == 0)
        {
            front=size-1;   //
        }
        else{
            front--;
        }
        arr[front]=x;
        return true;
    }

    bool pushrear(int x)
    {
        // check full cond
        if (front == 0 && rear == size - 1 || (front !=0 &&rear == (front - 1) % (size - 1) ) )
        {
            return false;
        }
        else if (front == -1)
        {
            front = rear = -1;
        }
        else if (rear == size - 1 && front != 0)
        {
            rear = 0; // to maintain cyclic nature
        }
        else
        {
            rear++;
        }
        arr[front] = x;
        return true;
    }

    int popfront(){
        if (front == -1)
        {
            cout << "queue is empty ";
            return -1;
        }

        int ans = arr[front];
        arr[front] = -1;
        if (front == rear)
        { // single elemnt is present;
            front = rear = -1;
        }
        else if (front == size - 1)
        {
            front = 0; // to maintain cyclic nature
        }
        else
        {
            front++;
        }
    }


    int poprear(){
        if (front == -1)
        {
            cout << "queue is empty ";
            return -1;
        }

        int ans = arr[rear];
        arr[rear] = -1;
        if (front == rear)
        { // single elemnt is present;
            front = rear = -1;
        }
        else if (rear==0)
        {
            rear=size-1;// to maintain cyclic nature
        }
        else
        {
            rear--;  //normal condistion    
        }
    }

    bool isempty(){
        if(front==-1){
            return true;
        }else{
            return false;
        }
    }


    int getfront(){
        if(isempty){
            return -1;
        }
        return arr[front];
    }

    int getrear(){
        if(isempty){
            return -1;
        }
        return arr[rear];
    }
};

*/