// Kruskal minimum spanning tree | needs DSU.cpp | O(E log E)
// edges: {weight, u, v}. Returns total weight, or -1 if the graph is not connected
ll kruskal(int n, vector<array<ll, 3>> edges, vector<array<ll, 3>> &chosen){
    sort(edges.begin(), edges.end());
    chosen.clear();
    DSU dsu(n);
    ll total = 0;
    for(auto [weight, u, v] : edges){
        if(dsu.unite(u, v)){
            total += weight;
            chosen.push_back({weight, u, v});
        }
    }
    return (int)chosen.size() == n - 1 ? total : -1;
}
