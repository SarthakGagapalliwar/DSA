#include <iostream>
#include <stack>
#include<vector>
using namespace std;

//next smaller element

/*
vector<int> nextSmallerElement(vector<int> &arr,int n){
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for(int i=n-1; i>=0 ;i--){
        int curr=arr[i];
        while(s.top()>=curr){
            s.pop();
        }
        //ans is stcak ka top
        ans[i]=s.top();
        s.push(curr);

    }
    return ans;

}
int main(){
    int n;
    cin>>n;
    vector<int>arr;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        arr.push_back(a);
    }
    vector<int> result = nextSmallerElement(arr, n);

    for (int i = 0; i < n; i++)
    {
        cout << result[i] << " ";
    }

    return 0;
}
*/



//largest rectangle in a nistogram
vector<int> nextSmalleshElement(vector<int> &arr, int n)
{
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for (int i = n - 1; i >= 0; i--)
    {
        int curr = arr[i];
        while (s.top()!=-1 && arr[s.top()] >= curr)
        {
            s.pop();
        }
        // ans is stcak ka top
        ans[i] = s.top();
        s.push(i);
    }
    return ans;
}

vector<int> prevSmalleshElement(vector<int> &arr, int n)
{
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for (int i =0; i <n; i++)
    {
        int curr = arr[i];
        while (s.top()!=-1 && arr[s.top()] >= curr)
        {
            s.pop();
        }
        // ans is stcak ka top
        ans[i] = s.top();
        s.push(i);
    }
    return ans;
}
int largeashRectangleArea(vector<int> &height)
{
    int n=height.size();

    vector<int>next(n);
    next= nextSmalleshElement(height,n);

    vector<int>prev(n);
    next = prevSmalleshElement(height, n);

    int area=INT32_MIN;

    for(int i=0; i<n; i++){
        int l=height[i];

        if(next[i]==-1){
            next[i]=n;
        }

        int b=next[i]-prev[i]-1;
        int newarea=l*b;
        area=max(area,newarea);
    }

    return area;
}

int main()
{
    int n;
    cin >> n;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
    }
    cout<<largeashRectangleArea(arr);


}