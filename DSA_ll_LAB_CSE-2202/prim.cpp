
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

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

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> Q;
    bool visited[vertex];
    for (int i = 0; i < vertex; i++)
    {
        visited[i] = false;
    }

    int min_cost = 0;
    int start_node = 0;
    Q.push(make_pair(0, start_node));
    while (!Q.empty())
    {
        pair<int, int> p = Q.top();
        Q.pop();
        int weight = p.first;
        int top_item = p.second;

        if (visited[top_item])
        {
            continue;
        }

        min_cost += weight;
        visited[top_item] = true;
        cout << top_item << "->";

        for (int i = 0; i < graph[top_item].size(); i++)
        {
            int y = graph[top_item][i].first;
            int w = graph[top_item][i].second;
            if (!visited[y])
            {
                Q.push(make_pair(w, y));
            }
        }
    }

    cout << "\nMin Cost: " << min_cost;
}
