#include <bits/stdc++.h>
using namespace std;
int main()
{
    int vertex, edge;
    cout << "Vertex: ";
    cin >> vertex;
    cout << "Edge: ";
    cin >> edge;
    int garph[vertex][vertex];
    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < vertex; j++)
        {
            garph[i][j] = INT_MAX;
        }
    }
    for (int i = 0; i < edge; i++)
    {
        int u, v, weight;
        cin >> u >> v >> weight;
        garph[u][v] = weight;
        garph[v][u] = weight;
    }

    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < vertex; j++)
        {
            cout << garph[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}