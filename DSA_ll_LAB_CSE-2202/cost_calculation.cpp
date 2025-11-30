#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n);

    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back(make_pair(v, w));
        adj[v].push_back(make_pair(u, w)); 
    }

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    vector<int> visited(n, 0);
    queue<int> q;
    q.push(start);
    visited[start] = 1;

    int totalCost = 0;

    cout << "\nBFS Traversal: ";
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int i = 0; i < adj[node].size(); i++) {
            int neighbor = adj[node][i].first;
            int weight = adj[node][i].second;

            if (!visited[neighbor]) {
                visited[neighbor] = 1;
                q.push(neighbor);
                totalCost += weight;  
            }
        }
    }

    cout << "\nTotal cost of traversal = " << totalCost << endl;

    return 0;
}
