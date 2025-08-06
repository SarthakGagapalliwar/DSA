#include <iostream>
#include<stack>
using namespace std;

//reverce a string using stack

/*

int main(){
    string str;
    cin>>str;

    stack<char>s;

    for(int i=0;i<str.length();i++){
        char ch=str[i];
        s.push(ch);
    }
    string ans="";
    while(!s.empty()){
        char ch=s.top();
        ans.push_back(ch);
        s.pop();
    }
    cout<<"answer is : "<<ans<<endl;
}
*/

//explanastion

// Certainly, let's go through the code snippet you provided step by step using an example. In this example, we'll use the string "babber" and reverse it as we did before.

// cpp
// Copy code
// string str = "babber";
// stack<char> s;

// for (int i = 0; i < str.length(); i++) {
//     char ch = str[i];
//     s.push(ch);
// }

// string ans = "";

// while (!s.empty()) {
//     char ch = s.top();  // Step 1: Get the top character from the stack 's'.
//     ans.push_back(ch);  // Step 2: Append the character 'ch' to the end of the string 'ans'.
//     s.pop();            // Step 3: Pop the top character from the stack 's'.
// }
// Now, let's go through the code step by step using the example "babber":

// s is a stack that contains the characters of the string "babber" in reverse order, as we pushed them onto the stack in the previous part of the code.

// The while loop begins, and the condition !s.empty() checks if the stack s is not empty. It's true because we pushed characters onto it.

// Inside the loop:

// char ch = s.top();: This line retrieves the character at the top of the stack s, which is 'r' in this case.
// ans.push_back(ch);: The character 'r' is appended to the end of the string ans, which initially is an empty string. After this operation, ans becomes "r" because we appended 'r' to it.
// s.pop();: The top character 'r' is removed from the stack s, leaving the stack with the characters 'b', 'a', 'b', 'b', 'e' in that order.
// The loop repeats, and the next character at the top of the stack is 'b'. This character is appended to ans, and 'b' is removed from the stack. The current state is:

// ans is "rb".
// The stack contains 'a', 'b', 'b', 'e'.
// The loop continues to run until the stack s is empty. The process repeats for each character in the stack, resulting in the reversal of the string. After the loop completes:

// ans contains the reversed string "rebbab".
// The stack s is empty.
// So, in this example, the while loop iterates through the stack s, popping characters from the stack and appending them to the ans string. This effectively reverses the original string "babber," producing the reversed string "rebbab."


//delite middle element of stack;
#include <iostream>
#include <stack>
using namespace std;




/*
void solve(stack<int> &inputStack, int count, int size)
{
    // base case
    if (count == size / 2)
    {
        inputStack.pop();
        return;
    }
    int num = inputStack.top();
    inputStack.pop();

    // recurcive call
    solve(inputStack, count + 1, size);

    inputStack.push(num);
}

void deleteMiddle(stack<int> &inputStack, int size)
{
    int count = 0;
    solve(inputStack, count, size);
}

int main()
{
    stack<int> myStack;
    
    int size ; // Adjust the size as needed
    cout<<"entre the size of satck -> ";
    cin>>size;

    for (int i = 0; i < size; i++)
    {
        int a;
        cin >> a;
        myStack.push(a);
    }

    cout << "Original Stack: ";
    // Output the original stack in the same format as input
    stack<int> originalStack = myStack;
    while (!originalStack.empty())
    {
        cout << originalStack.top();
        originalStack.pop();
    }
    cout<<endl;

    // Call deleteMiddle to remove the middle element
    deleteMiddle(myStack, size);

    stack<int> modifiedStack = myStack;
    while (!modifiedStack.empty())
    {
        cout << modifiedStack.top() ;
        modifiedStack.pop();
    }

}
*/



//valid parentheses

/*
bool isvalidparentheses(string expression){

    stack<char> s;
    
    for(int i=0; i<expression.length();i++){
        char ch=expression[i];

        //if opning barcket, stack puch
        //if close bracket, stcacktop cheack and pop

        if(ch=='(' || ch=='{' || ch=='['){
            s.push(ch);
        }else{
        if (!s.empty()){
                char top  = s.top();
                if ((ch == ')' && top == '(') || (ch == '}' && top == '{') || (ch == ']' && top == '['))
                {
                    s.pop();
                }
                else
                {
                    return false;
                }
            }
        else{
            return false;
        }
        }
            
    }
    if(s.empty()){
        return true;
    }else{
        return false;
    }
}

int main(){
    string exp;
    cout<<"enter exprestion -> ";
    cin>>exp;
    cout<<isvalidparentheses(exp);
}
*/

//insert an element at its bottom in a given stack

/*

void solve(stack<int> &s,int x){

    //base case;
    if(s.empty()){
        s.push(x);
        return;
    }
    int num=s.top();
    s.pop();

    //recursive call;
    solve(s,x);

    s.push(num);

}

int main(){
    stack<int> myStack;
    int size;
    cout<<"size of stack : ";
    cin>>size;

    for (int i = 0; i < size; i++)
    {
        int a;
        cin >> a;
        myStack.push(a);
    }


    int x;
    cout<<"element for bottom: ";
    cin>>x;

    solve(myStack, x);

    cout << "Stack after inserting " << x << " at the bottom:" << endl;

    // Print the modified stack
    while (!myStack.empty())
    {
        cout << myStack.top() << " ";
        myStack.pop();
    }

    return 0;
}

*/

//reverce stack using recursion

/*
void inserterAtBottom(stack<int> &s,int element){

    //bace case
    if(s.empty()){
        s.push(element);
        return;
    }
    int num=s.top();
    s.pop();

    //recrisive call;
    inserterAtBottom(s,element);

    s.push(num);
} 

void revercestack(stack<int> &stack)
{
    //base case;

    if(stack.empty()){
        return;
    }
    int num=stack.top();
    stack.pop();

    //recrsive call;
    revercestack(stack);

    inserterAtBottom(stack,num);
}

int main(){
    stack<int> mystack;
    int size;
    cout<<"entre the size -> ";
    cin>>size;

    for(int i=0;i<size;i++){
        int a;
        cin>>a;
        mystack.push(a);
    }

    revercestack(mystack);

    // Print the modified stack
    while (!mystack.empty())
    {
        cout << mystack.top() << " ";
        mystack.pop();
    }
}

*/


//sort the stack;


/*
void sortedInsert(stack<int> &stack, int num)
{
    // Base case: If the stack is empty or the top element is less than or equal to 'num', push 'num' onto the stack.
    if (stack.empty() || stack.top() <= num)
    {
        stack.push(num);
        return;
    }

    // Pop elements greater than 'num' and make a recursive call.
    int n = stack.top();
    stack.pop();

    sortedInsert(stack, num);

    // Push the popped element back onto the stack.
    stack.push(n);
}

void sortstack(stack<int> &stack)
{
    // base case;

    if(stack.empty()){
        return;
    }

    int num=stack.top();
    stack.pop();

    //recurive call;

    sortstack(stack);

    sortedInsert(stack,num);
}

int main()
{
    stack<int> mystack;
    int size;
    cout << "entre the size -> ";
    cin >> size;

    for (int i = 0; i < size; i++)
    {
        int a;
        cin >> a;
        mystack.push(a);
    }

    sortstack(mystack);

    // Print the modified stack
    while (!mystack.empty())
    {
        cout << mystack.top() << " ";
        mystack.pop();
    }
}

*/
//redundant bracket
/*

bool redundantbracket(string &s){
    stack<char> st;
    for(int i=0;i<s.length();i++){
        char ch=s[i];

        if (ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/' ){
            st.push(ch);

        }else{
            // ch ya tho ')' hai or lowercase latter

            if(ch==')'){
                bool isredundant=true;

                while(st.top() !='('){
                    char top=st.top();
                    if (top == '+' || top == '-' || top == '*' || top == '/'){
                        isredundant = false;
                    }
                    st.pop();
                }
                if (isredundant = true){
                    return true ;
                    st.pop();
                }
            }
        }
    }
    return false;
}

int main(){
    string st;
    cout<<"entre the exp->";
    cin>>st;

    cout<<redundantbracket(st);
}
*/

#include <iostream>
#include <stack>
using namespace std;


/*

bool findRedundantBrackets(string &s)
{
    stack<char> st;
    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];

        if (ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            st.push(ch);
        }
        else
        {
            // ch ya toh ')' hai or lowercase letter

            if (ch == ')')
            {
                bool isRedundant = true;

                while (st.top() != '(')
                {
                    char top = st.top();
                    if (top == '+' || top == '-' || top == '*' || top == '/')
                    {
                        isRedundant = false;
                    }
                    st.pop();
                }

                if (isRedundant == true)
                    return true;
                st.pop();
            }
        }
    }
    return false;
}

int main()
{
    string st;
    cout << "Enter the expression -> ";
    cin >> st;

    if (findRedundantBrackets(st))
    {
        cout << "Redundant brackets found." << endl;
    }
    else
    {
        cout << "No redundant brackets found." << endl;
    }

    return 0;
}

*/

//minimun cost to make string valid


/*
int findMinMumCost(string str){
    //odd condition

    if(str.length()%2==1){
        return -1;
    }

    stack<char>s;
    for(int i=0;i<str.length();i++){
        char ch=str[i];

        if(ch=='{'){
            s.push(ch);
        }else{
            // ch is close bracket
            if(!s.empty() && s.top() == '{')
            {
                s.pop();
            }
            else
            {
                s.push(ch);
            }
        }
    }
    //STACK IS INVALID EXPRESSION
    int a = 0, b = 0;
    while (!s.empty())
    {
        if (s.top() == '{')
        {
            b++;
        }
        else
        {
            a++;
        }
        s.pop();
    }
    int ans=(a+1)/2 + (b+1)/2;
    return ans;
}

int main(){
    string str;
    cin>>str;

    int ans = findMinMumCost(str);
    cout << ans << endl;
    return 0;
}
*/