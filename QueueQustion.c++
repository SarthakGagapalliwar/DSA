#include<iostream>
#include<queue>
#include<stack>
using namespace std;



/*
queue<int>rev(queue<int> q){

    stack<int> s;
     while(!q.empty()){
        int element =q.front();
        q.pop();
        s.push(element);
    }

    while(!s.empty()){
        int element=s.top();
        s.pop();
        q.push(element);
    }

    return q;
}

int main(){
    queue<int>q;
    int n;
    cin>>n;

    for(int i=0; i<n; i++){
        int a;
        cin>>a;
        q.push(a);
    }

    q = rev(q); // Reassign the reversed queue to 'q'

    // Print the reversed queue
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
*/
/*

vector<long long> printFirstNegativeInteger(vector<long long> A, long long N, long long K)
{
    deque<long long> dq;
    vector<long long> ans;

    // Process the first window of size K.
    for (int i = 0; i < K; i++)
    {
        if (A[i] < 0)
        {
            dq.push_back(i);
        }
    }

    // Store the answer for the first K size window.
    if (!dq.empty())
    {
        ans.push_back(A[dq.front()]);
    }
    else
    {
        ans.push_back(0);
    }

    // Process the remaining windows.
    for (int i = K; i < N; i++)
    {
        // Remove elements that are out of the window.
        while (!dq.empty() && dq.front() <= i - K)
        {
            dq.pop_front();
        }

        // Add elements to the deque if they are negative.
        if (A[i] < 0)
        {
            dq.push_back(i);
        }

        // Store the answer.
        if (!dq.empty())
        {
            ans.push_back(A[dq.front()]);
        }
        else
        {
            ans.push_back(0);
        }
    }
    return ans;
}
int main()
{
    long long N, K;
    cin >> N; // Input the size of the array
    vector<long long> A(N);

    for (long long i = 0; i < N; i++)
    {
        cin >> A[i]; // Input the array elements
    }

    cin >> K; // Input the size of the sliding window

    vector<long long> result = printFirstNegativeInteger(A, N, K);

    cout << "First negative integers in each window of size " << K << ":" << endl;
    for (long long i : result)
    {
        cout << i << " ";
    }

    return 0;
}
*/


/*
//reverce first k element of k

queue<int> modifyQueue(queue<int>q ,int k){
    //step 1 pop first k element  from q and put into stack
    stack<int> s;

    for(int i=0;i<k;i++){
        int val=q.front();
        q.pop();
        s.push(val);
    }

    // step 2 fetch from stack and push into q

    while(!s.empty()){
        int val=s.top();
        s.pop();
        q.push(val);
    }

    // step 3 fetch n-k element from q and push back;
    int t=q.size()-k;
    while(t--){
        int val=q.front();
        q.pop();
        q.push(val);
    }
    return q;
}
int main()
{
    queue<int> q;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        q.push(a);
    }

    int k;
    cin>>k;
    q = modifyQueue(q,k); // Reassign the reversed queue to 'q'

    // Print the reversed queue
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
*/

//first non-repeating character in  a stream
#include<map>

/*

string firstnonnrepatning(string A){
    map<char,int>count;
    queue<int>q;

    string ans="";

    for(int i=0;i<A.length();i++){
        char ch=A[i];

        //increase count
        count[ch]++;

        //queue me push karo
        q.push(ch);


        while(!q.empty()){
            if(count[q.front()]>1){
                //repeating charater 
                q.pop();
            }else{
                //non repecting charcter
                ans.push_back(q.front());
                break;
            }
        }
        if(q.empty()){
            ans.push_back('#');
        }
    }
    return ans;

}

int main(){
    string str;
    cin>>str;

    cout << firstnonnrepatning(str);
}
*/


/*
//circular tour

int tour( int p[],int d[],int n){  //p= petrol ,d=distance
    int deficit=0;  //petrol ki kami
    int balance=0;
    int start =0;

    for(int i=0;i<n;i++){
        balance+=p[i]-d[i];
        if(balance<0){
            deficit+=balance;
            start=i+1;
            balance=0;  //here reseat the balance
        }
    }
    if(deficit+balance>=0){
        return start;
    }else{
        return -1;
    }

}

int main(){
    int petrol[4]={4,6,7,4};
    int distance[4]={6,5,3,5};

    cout << tour(petrol,distance,4);
}

*/


//fectch the the queue in twohalf and insrt one by one


/*
queue<int> mergeFetch(queue<int> q, int size)
{
    int mid = size / 2;
    queue<int> first;
    queue<int> second;
    queue<int> merge;

    // Separate the input queue into two halves
    for (int i = 0; i < mid; i++)
    {
        int val = q.front();
        q.pop();
        first.push(val);
    }

    for (int i = mid; i < size; i++)
    {
        int vals = q.front();
        q.pop();
        second.push(vals);
    }

    // Merge the two halves into the 'merge' queue
    while (!first.empty() && !second.empty())
    {
        int f = first.front();
        int s = second.front();
        first.pop();
        second.pop();
        merge.push(f);
        merge.push(s);
    }

    // If one of the halves still has elements, add them to the 'merge' queue
    while (!first.empty())
    {
        int f = first.front();
        first.pop();
        merge.push(f);
    }

    while (!second.empty())
    {
        int s = second.front();
        second.pop();
        merge.push(s);
    }

    return merge;
}

int main()
{
    queue<int> q;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        q.push(a);
    }

    queue<int> mergedQueue = mergeFetch(q, n);

    // Print the merged queue
    while (!mergedQueue.empty())
    {
        cout << mergedQueue.front() << " ";
        mergedQueue.pop();
    }

    return 0;
}
*/



//another solution by using stack

/*

queue<int> merege(queue<int>q,int size){
    int mid=size/2;

    stack<int>s;

    for(int i=0;i<mid;i++){
        int t=q.front();
        q.pop();
        s.push(t);
    }

    for(int i=0;i<mid;i++){
        int t=s.top();
        s.pop();
        q.push(t);
    }

    for(int i=0;i<mid;i++){
        int t=q.front();
        q.pop();
        q.push(t);
    }
    
    for(int i=0;i<mid;i++){
        int t=q.front();
        q.pop();
        s.push(t);
    }

    while(!s.empty()){
        int val=s.top();
        s.pop();
        q.push(val);
        int qfront=q.front();
        q.pop();
        q.push(qfront);
    }
    return q;

}

int main(){
    queue<int>q;
    int n ;
    cin>>n;

    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        q.push(a);
    }

    queue<int> meregeall = merege(q,n);

    while (!meregeall.empty())
    {
        cout<<meregeall.front();
        meregeall.pop();
    }
}
*/

//sum of  minimum and maximum element of all subarray of size k

/*
int solve(int *arr, int n, int k)
{

    deque<int> maxi(k);
    deque<int> mini(k);

    // Addition of first k size window

    for (int i = 0; i < k; i++)
    {

        while (!maxi.empty() && arr[maxi.back()] <= arr[i])
            maxi.pop_back();

        while (!mini.empty() && arr[mini.back()] >= arr[i])
            mini.pop_back();

        maxi.push_back(i);
        mini.push_back(i);
    }
    int ans = 0;

    ans += arr[maxi.front()] + arr[mini.front()];

    // remaining windows ko process karlo
    for (int i = k; i < n; i++)
    {

        // next window

        // removal
        while (!maxi.empty() && i - maxi.front() >= k)
        {
            maxi.pop_front();
        }

        while (!mini.empty() && i - mini.front() >= k)
        {
            mini.pop_front();
        }

        // addition

        while (!maxi.empty() && arr[maxi.back()] <= arr[i])
            maxi.pop_back();

        while (!mini.empty() && arr[mini.back()] >= arr[i])
            mini.pop_back();

        maxi.push_back(i);
        mini.push_back(i);

        ans += arr[maxi.front()] + arr[mini.front()];
    }
    return ans;
}

int main()
{

    int arr[7] = {2, 5, -1, 7, -3, -1, -2};
    int k = 4;
    cout << solve(arr, 7, k) << endl;

    return 0;
}

*/
//AKE BAR CHEACK KAR LENA CHAT GPT SE SAMAJ LENA 