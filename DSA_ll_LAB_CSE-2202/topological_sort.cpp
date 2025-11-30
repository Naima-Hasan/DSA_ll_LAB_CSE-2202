#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n, m;
vector<vector<int>> adj; // adjacency list
vector<bool> visited;
vector<int> ans;

void dfs(int v)
{
    cout << "DFS start " << endl;
    visited[v] = true;
    for (int u : adj[v])
    {
        if (!visited[u])
        {
            cout << "DFS: " << visited[u] << endl;
            dfs(u);
        }
    }
    cout << "push into ans" << endl;
    ans.push_back(v); // store in post-order
}

// Topological sort using DFS
void topological_sort()
{
    visited.assign(n, false);
    ans.clear();
    for (int i = 0; i < n; ++i)
    {
        cout << visited[i] << endl;

        if (!visited[i])
        {
            // cout << "i: " << i << endl;
            dfs(i);
        }
    }
    reverse(ans.begin(), ans.end()); // reverse post-order gives topological order
}

int main()
{
    cout << "Enter number of vertices and edges: ";
    cin >> n >> m;
    adj.assign(n, vector<int>());

    cout << "Enter the edges (from -> to):" << endl;
    for (int i = 0; i < m; ++i)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    topological_sort();

    cout << "Topological Sort Order:" << endl;
    for (int v : ans)
    {
        cout << v << " ";
    }
    cout << endl;

    return 0;
}