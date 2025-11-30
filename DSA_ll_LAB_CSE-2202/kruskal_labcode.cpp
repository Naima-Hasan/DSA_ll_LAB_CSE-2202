#include <bits/stdc++.h>
using namespace std;
struct Edge
{
    int u, v, w;
};
bool compareEdges(Edge a, Edge b)
{
    return a.w < b.w;
}
bool dfs(int u, vector<int> MST[], bool visited[], int parent)
{
    visited[u] = true;
    for (int i = 0; i < MST[u].size(); i++)
    {
        int v = MST[u][i];
        if (!visited[v])
        {
            if (dfs(v, MST, visited, u))
            {
                return true;
            }
        }
        else if (v != parent)
        {
            return true;
        }
    }
    return false;
}
bool isCycle(int u, int v, vector<int> MST[], int vertex)
{
    bool visited[vertex];
    for (int i = 0; i < vertex; i++)
    {
        visited[i] = false;
    }
    MST[u].push_back(v);
    MST[v].push_back(u);
    bool cycleExists = dfs(u, MST, visited, -1);
    MST[u].pop_back();
    MST[v].pop_back();
    return cycleExists;
}
int main()
{
    int vertex, edge;

    cin >> vertex >> edge;
    vector<Edge> graph(edge);
    for (int i = 0; i < edge; i++)
    {
        cin >> graph[i].u >> graph[i].v >> graph[i].w;
    }
    sort(graph.begin(), graph.end(), compareEdges);
    vector<int> MST[vertex];
    int mst_edges = 0;
    int total_cost = 0;
    for (int i = 0; i < graph.size(); i++)
    {
        Edge x = graph[i];
        int u = x.u;
        int v = x.v;
        int w = x.w;
        if (!isCycle(u, v, MST, vertex))
        {
            MST[u].push_back(v);
            MST[v].push_back(u);
            mst_edges++;
            total_cost += w;
            cout << u << " " << v << " : " << w << "\n";
        }
        if (mst_edges == vertex - 1)
        {
            break;
        }
    }
    cout << "Total Cost: " << total_cost;
}