#include <iostream>
#include <unordered_map>
#include <queue>
#include <list>
#include <vector>
#include <set>
using namespace std;

void prepareAdjList(unordered_map<int, set<int>> &adjlist, vector<pair<int, int>> &edges)
{
    for (int i = 0; i < edges.size(); i++)
    {
        int u = edges[i].first;
        int v = edges[i].second;

        adjlist[u].insert(v);
        adjlist[v].insert(u);
    }
}

void bfs(unordered_map<int, set<int>> &adjlist, unordered_map<int, bool> &visited, vector<int> &ans, int node)
{
    queue<int> q;
    q.push(node);
    visited[node] = true;

    while (!q.empty())
    {
        int frontnode = q.front();
        q.pop();

        ans.push_back(frontnode);

        for (auto i : adjlist[frontnode])
        {
            if (!visited[i])
            {
                q.push(i);
                visited[i] = true;
            }
        }
    }
}

vector<int> BFS(int vertex, vector<pair<int, int>> edges)
{
    unordered_map<int, set<int>> adjlist;
    vector<int> ans;
    unordered_map<int, bool> visited;

    prepareAdjList(adjlist, edges);

    for (int i = 0; i < vertex; i++)
    {
        if (!visited[i])
        {
            bfs(adjlist, visited, ans, i);
        }
    }

    return ans;
}

void printadj(unordered_map<int, set<int>> &adjlist)
{
    for (auto i : adjlist)
    {
        cout << i.first << "->";
        for (auto j : i.second)
        {
            cout << j << ",";
        }
        cout << endl;
    }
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

    vector<pair<int, int>> edges;
    cout << "Enter the edges (space-separated pairs): ";
    for (int i = 0; i < numEdges; i++)
    {
        int u, v;
        cin >> u >> v;
        edges.push_back({u, v});
    }

    // Call BFS function
    vector<int> result = BFS(vertex, edges);

    // Print the result
    cout << "BFS Traversal: ";
    for (int i : result)
    {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
