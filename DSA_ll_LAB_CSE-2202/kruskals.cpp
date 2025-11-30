#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};

struct DSU
{
    int parent[100];
    int rank[100];

    void D(int n)
    {
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
            rank[i] = 1;
        }
    }

    int find(int x)
    {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b)
    {
        a = find(a);
        b = find(b);
        if (a != b)
        {
            if (rank[a] < rank[b])
                parent[a] = b;
            else if (rank[a] > rank[b])
                parent[b] = a;
            else
            {
                parent[b] = a;
                rank[a]++;
            }
        }
    }
};

bool compare(Edge a, Edge b)
{
    return a.w < b.w;
}

int kruskal_mst(int V, Edge edges[], int E)
{
    sort(edges, edges + E, compare);

    DSU dsu;
    dsu.D(V);

    int cost = 0, count = 0;

    cout << "\nEdges in Minimum Spanning Tree:\n";
    for (int i = 0; i < E; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        if (dsu.find(u) != dsu.find(v))
        {
            dsu.unite(u, v);
            cost += w;
            cout << u << " , " << v << " , " << w << endl;
            if (++count == V - 1)
                break;
        }
    }

    return cost;
}

int main()
{
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    Edge edges[100];

    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < E; i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }
    int totalCost = kruskal_mst(V, edges, E);
     cout<< "\n"<<endl;
    cout << "Total Cost in MST is: " << totalCost << endl;

    return 0;
}
