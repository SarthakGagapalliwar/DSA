#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>
#include<queue>
using namespace std;


void dfs(int node, unordered_map<int, bool>&visted, unordered_map<int, list<int> >&adj, vector<int> &component){
    component.push_back(node);
    visted[node]=true;

    //hr connect nodfe keliyr rev call

    for(auto i: adj[node]){
        if(!visted[i]){
            dfs(i, visted, adj, component);
        }
    }
}

vector<vector<int>>DSF(int V,int E,vector<vector<int>>&edeges){

    //prepaer adjList
    unordered_map<int, list<int> >adj;

    for(int i=0; i<edeges.size(); i++){
        int u= edeges[i][0];
        int v= edeges[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);

    }

    vector<vector<int>>ans;

    unordered_map<int, bool>visted;

    for(int i=0; i<V; i++){

        if(!visted[i]){
            vector<int>component;
            dfs(i, visted, adj, component);
            ans.push_back(component);
        }
    }

    return ans;
}
int main()
{
    // Input the number of vertices
    cout << "Enter the number of vertices: ";
    int vertex;
    cin >> vertex;

    // Input the edges
    cout << "Enter the number of edges: ";
    int numEdges;
    cin >> numEdges;

    vector<vector<int>> edges;
    cout << "Enter the edges (space-separated pairs): ";
    for (int i = 0; i < numEdges; i++)
    {
        int u, v;
        cin >> u >> v;
        edges.push_back({u, v});
    }

    // Call DFS function
    vector<vector<int>> result = DSF(vertex, numEdges, edges);

    // Print the result
    cout << "DFS Components:\n";
    for (auto &component : result)
    {
        for (int node : component)
        {
            cout << node << " ";
        }
        cout << endl;
    }

    return 0;
}