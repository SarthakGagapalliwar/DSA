#include <iostream>
#include <queue>
using namespace std;


/*

int main(){
    queue<int>q;

    q.push(11);
    cout<<"queue founr is -> "<<q.front()<<endl;
    q.push(5);
    cout<<"queue founr is -> "<<q.front()<<endl;
    q.push(66);
    cout<<"queue founr is -> "<<q.front()<<endl;
    q.push(59);
    cout<<"queue founr is -> "<<q.front()<<endl<<endl;

    q.pop();
    cout<<"queue founr is -> "<<q.front()<<endl;
    q.pop();
    cout<<"queue founr is -> "<<q.front()<<endl;
    q.pop();
    cout<<"queue founr is -> "<<q.front()<<endl;
    q.pop();
    if(q.empty()){
        cout<<"queue is empty "<<endl;
    }else{
        cout<<"queue is not empty ";
    }

}
*/

/*
class Queue{
    int *arr;
    int qfront;
    int rear;
    int size;

    public:
    Queue(){
        size=1000;
        arr=new int[size];
        qfront = 0;
        rear=0;
    }

    void enqueue(int data){
        if(rear==size){
            cout << "Queue if full " << endl;
            return;
        }
        else{
            arr[rear]=data;
            rear++;
        }
    }
    int dequeue(){
        if(qfront==rear){
            cout << "queue is empty" << endl;
            return -1;
        }else{
            int ans = arr[qfront];
            arr[qfront] = -1;
            qfront++;
            if (qfront == rear)
            {
                qfront = 0;
                rear=0;
            }
            return ans;
        }
    }

    int front( ){
        if (qfront == rear)
        {
            return -1;
        }
        else
        {
            return arr[qfront];
        }
    }
};    

int main()
{
    Queue myQueue;

    // Enqueue some elements
    myQueue.enqueue(10);
    myQueue.enqueue(20);
    myQueue.enqueue(30);

    // Dequeue elements and print them
    cout << "Dequeue: " << myQueue.dequeue() << endl; // Should print 10
    cout << "Dequeue: " << myQueue.dequeue() << endl; // Should print 20

    // Front of the queue
    cout << "Front of the Queue: " << myQueue.front() << endl; // Should print 30

    // Enqueue more elements
    myQueue.enqueue(40);

    // Dequeue the rest of the elements
    cout << "Dequeue: " << myQueue.dequeue() << endl; // Should print 30
    cout << "Dequeue: " << myQueue.dequeue() << endl; // Should print 40

    // Attempt to dequeue from an empty queue
    cout << "Dequeue: " << myQueue.dequeue() << endl; // Should print "queue is empty" message and -1

    return 0;
}
*/


//circular queue;

/*
class cirularqueue{
    int *arr;
    int front;
    int rear;
    int size;

    public:
    cirularqueue(int n){
        size=n;
        arr=new int [size];
        front=rear=-1;
    }

    bool enqueue(int value){
        if((front==0 && rear==size-1) || (rear==(front-1)%(size-1))){
            cout<<"queue is full "<<endl;
            return false;
        }
        else if(front==-1){  //first elemnt is come to push
            front=rear=0;
        }
        else if(rear==size-1 && front!=0){
            rear = 0; // to maintain cyclic nature
        }
        else{
            rear++;
        }
        //push in queue;
        arr[value]=value;
        return true;
    }

    int dequeue(){
        if(front==-1){
            cout<<"queue is empty ";
            return -1;
        }

        int ans=arr[front];
        arr[front]=-1;
        if(front==rear){  //single elemnt is present;
            front=rear=-1;
        }
        else if(front==size-1){
            front=0;  //to maintain cyclic nature
        }
        else{
            front++;
        }
    }

    void print() {
        if (front == -1) {
            std::cout << "Queue is empty" << std::endl;
        } else {
            std::cout << "Circular Queue: ";
            int i = front;
            if (rear >= front) {
                while (i <= rear) {
                    std::cout << arr[i] << " ";
                    i++;
                }
            } else {
                while (i < size) {
                    std::cout << arr[i] << " ";
                    i++;
                }
                i = 0;
                while (i <= rear) {
                    std::cout << arr[i] << " ";
                    i++;
                }
            }
            std::cout << std::endl;
        }
    }
};


int main() {
    int queueSize;
    std::cout << "Enter the size of the circular queue: ";
    std::cin >> queueSize;

    cirularqueue myQueue(queueSize);

    int choice;
    int value; // Declare value here
    int dequeuedValue; // Declare dequeuedValue here

    while (true) {
        std::cout << "Choose an operation:" << std::endl;
        std::cout << "1. Enqueue" << std::endl;
        std::cout << "2. Dequeue" << std::endl;
        std::cout << "3. Print" << std::endl;
        std::cout << "4. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Enter the value to enqueue: ";
                std::cin >> value;
                if (myQueue.enqueue(value)) {
                    std::cout << value << " enqueued successfully." << std::endl;
                } else {
                    std::cout << "Failed to enqueue. Queue is full." << std::endl;
                }
                break;

            case 2:
                dequeuedValue = myQueue.dequeue();
                if (dequeuedValue != -1) {
                    std::cout << "Dequeued value: " << dequeuedValue << std::endl;
                }
                break;

            case 3:
                myQueue.print();
                break;

            case 4:
                return 0;

            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
                break;
        }
    }

    return 0;
}
*/