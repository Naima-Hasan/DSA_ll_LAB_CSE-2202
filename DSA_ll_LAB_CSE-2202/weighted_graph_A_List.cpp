#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main()
{
    int vertex, edge;
    cout << "Vertex: ";
    cin >> vertex;
    cout << "Edge: ";
    cin >> edge;
    vector<vector<pair<int, int>>> graph(vertex);

    for (int i = 0; i < edge; i++)
    {
        int u, v, weight;
        cin >> u >> v >> weight;
            graph[u].push_back(make_pair(v, weight));
            graph[v].push_back(make_pair(v, weight));
    }

    for (int i = 0; i < (int)graph.size(); i++)
    {
        cout << i << "->";
        for (int j = 0; j < (int)graph[i].size(); j++)
        {
            cout << "("<<graph[i][j].first << " "<< graph[i][j].second << ")";
        }
        cout << endl;
    }

    return 0;
}