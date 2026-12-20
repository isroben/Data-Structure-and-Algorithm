#include <algorithm>
#include <iostream>
#include <limits>
#include <queue>
#include <tuple>
#include <vector>
using namespace std;

struct Edge {
    int to;
    int w;
};

struct DSU {
    vector<int> parent, rank_v;
    explicit DSU(int n) : parent(n), rank_v(n, 0) {
        for (int i = 0; i < n; ++i) parent[i] = i;
    }
    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (rank_v[a] < rank_v[b]) swap(a, b);
        parent[b] = a;
        if (rank_v[a] == rank_v[b]) rank_v[a]++;
        return true;
    }
};

vector<int> dijkstra(int n, const vector<vector<Edge>>& adj, int src) {
    const int INF = numeric_limits<int>::max();
    vector<int> dist(n, INF);
    using P = pair<int, int>; // (distance, node)
    priority_queue<P, vector<P>, greater<P>> pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue;

        for (const auto& e : adj[u]) {
            if (dist[u] != INF && dist[u] + e.w < dist[e.to]) {
                dist[e.to] = dist[u] + e.w;
                pq.push({dist[e.to], e.to});
            }
        }
    }
    return dist;
}

void kruskal_mst(int n, vector<tuple<int, int, int>>& edges) {
    sort(edges.begin(), edges.end()); // sort by weight w
    DSU dsu(n);

    int mst_weight = 0, used = 0;
    cout << "\nMST Edges (u - v : weight):\n";
    for (const auto& [w, u, v] : edges) {
        if (dsu.unite(u, v)) {
            cout << "  " << u << " - " << v << " : " << w << "\n";
            mst_weight += w;
            used++;
        }
    }
    if (used != n - 1) {
        cout << "Graph is disconnected; spanning forest weight = " << mst_weight << "\n";
    } else {
        cout << "Total MST weight = " << mst_weight << "\n";
    }
}

int main() {
    int n, m;
    cout << "Enter vertices (n) and edges (m): ";
    cin >> n >> m;

    vector<vector<Edge>> adj(n);
    vector<tuple<int, int, int>> edges; // (w, u, v) for undirected MST

    cout << "Enter edges (u v w) with 0 <= u, v < " << n << ":\n";
    for (int i = 0; i < m; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); // remove for directed shortest path
        edges.push_back({w, u, v});
    }

    cout << "\nAdjacency List:\n";
    for (int u = 0; u < n; ++u) {
        cout << "  " << u << ": ";
        for (const auto& e : adj[u]) cout << "(" << e.to << ", w=" << e.w << ") ";
        cout << "\n";
    }

    int src;
    cout << "\nEnter source vertex for Dijkstra: ";
    cin >> src;
    auto dist = dijkstra(n, adj, src);

    cout << "Shortest distances from " << src << ":\n";
    for (int i = 0; i < n; ++i) {
        if (dist[i] == numeric_limits<int>::max()) cout << "  " << i << ": INF\n";
        else cout << "  " << i << ": " << dist[i] << "\n";
    }

    kruskal_mst(n, edges);
    return 0;
}