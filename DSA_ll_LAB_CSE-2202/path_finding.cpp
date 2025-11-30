#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int vertex, edge;
    cin >> vertex >> edge;

    vector<vector<int>> graph(vertex, vector<int>(vertex, 0));

    for (int i = 0; i < edge; i++) {
        int u, v;
        cin >> u >> v;
        if (u >= vertex || v >= vertex || u < 0 || v < 0) {
            cout << "Invalid edge: " << u << " " << v << endl;
            continue;
        }
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    int start, destination;
    cin >> start >> destination;

    vector<int> visited(vertex, 0);
    vector<int> parent(vertex, -1);

    queue<int> q;
    q.push(start);
    visited[start] = 1;
    bool found = false;

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        if (current == destination) {
            found = true;
            cout << "The destination " << destination << " is visited, so it is reachable.\n";
            break;
        }

        for (int i = 0; i < vertex; i++) {
            if (graph[current][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                parent[i] = current;
                q.push(i);
            }
        }
    }

    if (!found) {
        cout << "Destination is not reachable.\n";
    }

    return 0;
}
