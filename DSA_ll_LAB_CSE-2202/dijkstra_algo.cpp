#include <bits/stdc++.h>
using namespace std;
typedef pair<int, int> Pair; 
int main()
{
    int vertex, edge;
    cin >> vertex >> edge;
    vector<pair<int, int>> graph[vertex];
    for (int i = 0; i < edge; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back(make_pair(v, w));
        graph[v].push_back(make_pair(u, w));
    }
    int start_vertex = 0;
    int distances[vertex];
    bool visited[vertex];
    for (int i = 0; i < vertex; i++)
    {
        distances[i] = INT_MAX;
        visited[i] = false;
    }
    priority_queue<Pair, vector<Pair>, greater<Pair>> Q;
    distances[start_vertex] = 0;
    Q.push(make_pair(0, start_vertex));

    while (!Q.empty())
    {
        int u = Q.top().second;
        Q.pop();
        for (int i = 0; i < graph[u].size(); i++)
        {
            int v = graph[u][i].first;
            int w = graph[u][i].second;
            if (distances[v] > distances[u] + w)
            {
                distances[v] = distances[u] + w;
                Q.push(make_pair(distances[v], v));
            }
        }
    }
    cout << "Distances from Source" << endl;
    for (int i = 0; i < vertex; ++i)
        cout << i << " \t " << distances[i] << endl;
}