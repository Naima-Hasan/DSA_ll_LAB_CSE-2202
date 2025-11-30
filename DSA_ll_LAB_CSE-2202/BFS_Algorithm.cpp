#include <bits/stdc++.h>
using namespace std;
int main()
{
    int vertex, edge;
    cin >> vertex >> edge;
    int graph[vertex][vertex];
    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < vertex; j++)
        {
            graph[i][j] = 0;
        }
    }
    for (int i = 0; i < edge; i++)
    {
        int u, v;
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }
    int root_node;
    cout << "Root Node ";
    cin >> root_node;

    int visited_array[vertex];
    for (int i = 0; i < vertex; i++)
    {
        visited_array[i] = 0;
    }

    queue<int> q;
    q.push(root_node);
    visited_array[root_node] = 1;

    while (!q.empty())
    {
        int current_node = q.front();
        q.pop();
        cout << current_node << ' ';
        // check adjacent node
        for (int i = 0; i < vertex; i++)
        {
            if (graph[current_node][i] == 1)
            {
                if (visited_array[i] == 0)
                {
                    visited_array[i] = true;
                    q.push(i);
                }
            }
        }
    }
    cout << '\n';
    return 0;
}