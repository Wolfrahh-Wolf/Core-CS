// Tree utilities, 0-indexed adjacency list: vector<vector<int>> tree(n);

// Root the tree: parent (-1 for root), depth and BFS order | O(n)
void rootTree(const vector<vector<int>> &tree, int root, vector<int> &parent, vector<int> &depth, vector<int> &order){
    int n = tree.size();
    parent.assign(n, -1);
    depth.assign(n, 0);
    order.clear();
    queue<int> q;
    q.push(root);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        order.push_back(node);
        for(int child : tree[node]){
            if(child == parent[node]) continue;
            parent[child] = node;
            depth[child] = depth[node] + 1;
            q.push(child);
        }
    }
}

// Subtree size of every node, from the parent and BFS order of rootTree | O(n)
vector<int> subtreeSizes(const vector<int> &parent, const vector<int> &order){
    vector<int> sizes(parent.size(), 1);
    for(int i = (int)order.size() - 1; i > 0; i--){
        int node = order[i];
        sizes[parent[node]] += sizes[node];
    }
    return sizes;
}

// Diameter in edges: BFS from any node to the farthest node, then BFS again | O(n)
int treeDiameter(const vector<vector<int>> &tree){
    vector<int> parent, depth, order;
    rootTree(tree, 0, parent, depth, order);
    int farthest = order.back();
    rootTree(tree, farthest, parent, depth, order);
    return depth[order.back()];
}

// LCA by binary lifting | build O(n log n), query O(log n)
struct LCA{
    int n, levels;
    vector<vector<int>> up;  // up[k][v] = 2^k-th ancestor of v, the root points to itself
    vector<int> depth;

    LCA(const vector<vector<int>> &tree, int root = 0){
        n = tree.size();
        levels = __lg(max(n, 1)) + 1;
        vector<int> parent, order;
        rootTree(tree, root, parent, depth, order);
        up.assign(levels, vector<int>(n));
        for(int v = 0; v < n; v++) up[0][v] = parent[v] == -1 ? v : parent[v];
        for(int k = 1; k < levels; k++){
            for(int v = 0; v < n; v++) up[k][v] = up[k - 1][up[k - 1][v]];
        }
    }

    int lift(int node, int steps) const {
        for(int k = 0; k < levels; k++){
            if((steps >> k) & 1) node = up[k][node];
        }
        return node;
    }

    int query(int a, int b) const {
        if(depth[a] < depth[b]) swap(a, b);
        a = lift(a, depth[a] - depth[b]);
        if(a == b) return a;
        for(int k = levels - 1; k >= 0; k--){
            if(up[k][a] != up[k][b]){
                a = up[k][a];
                b = up[k][b];
            }
        }
        return up[0][a];
    }

    int distance(int a, int b) const {
        return depth[a] + depth[b] - 2 * depth[query(a, b)];
    }
};
