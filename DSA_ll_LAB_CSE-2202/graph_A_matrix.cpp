#include <iostream>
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
            garph[i][j] = 0;
        }
    }
    for (int i = 0; i < edge; i++)
    {
        int u, v;
        cin >> u >> v;
        garph[u][v] = 1;
        garph[v][u] = 1;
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