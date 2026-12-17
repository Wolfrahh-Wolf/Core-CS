// DSU: union by size + path compression | nearly O(1) per operation
// Use for: connected components, Kruskal, "are a and b connected"
struct DSU{
    vector<int> parent, compSize;

    DSU(int n = 0){ init(n); }

    void init(int n){
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        compSize.assign(n, 1);
    }

    int find(int x){
        while(parent[x] != x){
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    bool unite(int a, int b){
        a = find(a);
        b = find(b);
        if(a == b) return false;
        if(compSize[a] < compSize[b]) swap(a, b);
        parent[b] = a;
        compSize[a] += compSize[b];
        return true;
    }

    bool same(int a, int b){ return find(a) == find(b); }
    int sizeOf(int x){ return compSize[find(x)]; }
};
