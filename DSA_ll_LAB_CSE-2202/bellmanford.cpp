
#include <bits/stdc++.h>
using namespace std;
struct Edge {
    int u, v, w;
};

int main() {
    int vertex, edge;
    cin >> vertex >> edge;

    vector<Edge> graph(edge);

    for (int i = 0; i < edge; i++) {
        cin >> graph[i].u >> graph[i].v >> graph[i].w;
    }
    vector<int> distance(vertex, INT_MAX);
    int source = 0;
    distance[source] = 0;
  
    for (int i = 0; i < vertex - 1; i++) {
        for (auto &e : graph) {
            if (distance[e.u] != INT_MAX &&
                distance[e.v] > distance[e.u] + e.w) 
            {
                distance[e.v] = distance[e.u] + e.w;
            }
        }
    }

    bool negCycle = false;
    for (auto &e : graph) {
        if (distance[e.u] != INT_MAX &&
            distance[e.v] > distance[e.u] + e.w) 
        {
            negCycle = true;
            break;
        }
    }

    if (negCycle) {
        cout << "Negative cycle detected.\n";
        return 0;
    }

    cout << "Distance Are:\n";
    for (int i = 0; i < vertex; i++) {
        cout << "Node: " << i << "\tDistance: " << distance[i] << endl;
    }

    return 0;
}
