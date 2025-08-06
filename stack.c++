#include<iostream>
#include<stack>
using namespace std;

/*
class Stack{
    //properties
    public:
    int *arr;
    int top;
    int size;

    Stack(int size){
        this->size=size;
        arr=new int[size];
        top=-1;
    }

    void push(int element){
        if(size-top>1){
            top++;
            arr[top]=element;
        }else{
            cout<<"stack overflow"<<endl;
        }

    }

    void pop(){
        if(top>=0){
            top--;
        }else{
            cout<<"stack underflow"<<endl;
        }

    }

    int peek(){
        if(top >= 0){
            return arr[top];
        }else{
            cout<<"stack is empty"<<endl;
            return -1;
        }

    }

    bool isEmpty(){
        if(top==-1){
            return true;
        }else{
            return false;
        }

    }



};

int main(){
    Stack st(5);

    st.push(22);
    st.push(63);
    st.push(85);

    cout<<st.peek()<<endl;

    st.pop();
    cout<<st.peek()<<endl;

    st.pop();
    cout<<st.peek()<<endl;

    st.pop();
    cout<<st.peek()<<endl;
}
*/

// TWO STACK PROBLEM;

#include <iostream>

class TwoStack
{
    int *arr;
    int top1;
    int top2;
    int size;

public:
    TwoStack(int s)
    {
        this->size = s;
        top1 = -1;
        top2 = s; // Initialize top2 to s, not s-1
        arr = new int[s];
    }

    // Push in stack 1
    void push1(int num)
    {
        // At least 1 empty space
        if (top2 - top1 > 1)
        {
            top1++;
            arr[top1] = num;
        }
        else
        {
            std::cout << "Stack 1 overflow" << std::endl;
        }
    }

    // Push in stack 2
    void push2(int num)
    {
        // At least 1 empty space
        if (top2-top1 >1)
        {
            top2--;
            arr[top2] = num;
        }
        else
        {
            std::cout << "Stack 2 overflow" << std::endl;
        }
    }

    // Pop from stack 1
    int pop1()
    {
        if (top1 >= 0)
        {
            int ans = arr[top1];
            top1--;
            return ans;
        }
        else
        {
            return -1;
        }
    }

    // Pop from stack 2
    int pop2()
    {
        if (top2 < size)
        {
            int ans = arr[top2];
            top2++;
            return ans;
        }
        else
        {
            return -1;
        }
    }

  
};

int main()
{
    int stackSize = 6;
    TwoStack twoStacks(stackSize);

    int n;
    std::cin >> n;
    if (n > 6)
    {
        std::cout << "Stack Overflow" << std::endl;
        return 0;
    }
    for (int i = 0; i < n; i++)
    {
        int val;
        std::cin >> val;
        if (i % 2 == 0)
        {
            twoStacks.push1(val);
        }
        else
        {
            twoStacks.push2(val);
        }
    }

    // Pop elements from both stacks
    std::cout << "Pop from stack 1: " << twoStacks.pop1() << std::endl;
    std::cout << "Pop from stack 2: " << twoStacks.pop2() << std::endl;

    return 0;
}
