#include <bits/stdc++.h>
using namespace std;

void update(vector<int>& arr, vector<int>& tree, int node, int idx, int val, int s, int e) {
    if (s == e) {
        arr[idx] = val;
        tree[node] = val;
    } else {
        int mid = (s + e) / 2;

        if (idx <= mid) {
            update(arr, tree, 2 * node, idx, val, s, mid);
        } else {
            update(arr, tree, 2 * node + 1, idx, val, mid + 1, e);
        }

        tree[node] = tree[2 * node] + tree[2 * node + 1];
    }
}
int quary(vector<int>& arr, vector<int>& tree, int s, int e,int l,int r){
    if(r<s || l>e){
        return 0;
    }
    if(l>=s && r<=e){
       return tree[node]; 
    }
    int leftSum = query(tree, 2 * node, s, mid, l, r);
    int rightSum = query(tree, 2 * node + 1, mid + 1, e, l, r);
    return leftSum + rightSum;
}
void build(vector<int>& arr, vector<int>& tree, int node, int s, int e) {
    if (s == e) {
        tree[node] = arr[s];
    } else {
        int mid = (s + e) / 2;

        build(arr, tree, 2 * node, s, mid);
        build(arr, tree, 2 * node + 1, mid + 1, e);

        tree[node] = tree[2 * node] + tree[2 * node + 1];
    }
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    int n = arr.size();
    vector<int> tree(4 * n);

    build(arr, tree, 1, 0, n - 1);

    cout << "Segment tree before update:\n";
    for (int i = 1; i < 2 * n; i++) {
        cout << "tree[" << i << "] = " << tree[i] << endl;
    }

    // Update: change index 2 (value 3) to 10
    update(arr, tree, 1, 2, 10, 0, n - 1);

    cout << "\nSegment tree after update (arr[2] = 10):\n";
    for (int i = 1; i < 2 * n; i++) {
        cout << "tree[" << i << "] = " << tree[i] << endl;
    }

    return 0;
}
