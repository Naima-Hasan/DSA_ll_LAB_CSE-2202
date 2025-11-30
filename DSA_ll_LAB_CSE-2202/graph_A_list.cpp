#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int vertex, edge;
    cout << "Vertex: ";
    cin >> vertex;
    cout << "Edge: ";
    cin >> edge;
    vector<vector<int>> graph(vertex);

    for (int i = 0; i < edge; i++)
    {
        int u, v;
        cin >> u >> v;                 
            graph[u].push_back(v);
            graph[v].push_back(u);
    }

    for (int i = 0; i < (int)graph.size(); i++)
    {
        cout << i << "->";
        for (int j = 0; j < (int)graph[i].size(); j++)
        {
            cout << graph[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}