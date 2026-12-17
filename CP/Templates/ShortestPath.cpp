// Shortest paths | weighted graph: vector<vector<Edge>> graph(n); graph[u].push_back({v, w});
const ll INF = LLONG_MAX / 4;
using Edge = pair<int, ll>;  // {to, weight}

// Dijkstra, non-negative weights | O((V + E) log V)
vector<ll> dijkstra(const vector<vector<Edge>> &graph, int source){
    vector<ll> dist(graph.size(), INF);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    dist[source] = 0;
    pq.push({0, source});
    while(!pq.empty()){
        auto [d, node] = pq.top();
        pq.pop();
        if(d > dist[node]) continue;
        for(auto [to, weight] : graph[node]){
            if(dist[node] + weight < dist[to]){
                dist[to] = dist[node] + weight;
                pq.push({dist[to], to});
            }
        }
    }
    return dist;
}

// 0-1 BFS, every weight is 0 or 1 | O(V + E)
vector<ll> zeroOneBfs(const vector<vector<Edge>> &graph, int source){
    vector<ll> dist(graph.size(), INF);
    deque<int> dq;
    dist[source] = 0;
    dq.push_back(source);
    while(!dq.empty()){
        int node = dq.front();
        dq.pop_front();
        for(auto [to, weight] : graph[node]){
            if(dist[node] + weight < dist[to]){
                dist[to] = dist[node] + weight;
                if(weight == 0) dq.push_front(to);
                else dq.push_back(to);
            }
        }
    }
    return dist;
}

// Floyd-Warshall on a distance matrix (INF = no edge, dist[i][i] = 0) | O(n^3)
void floydWarshall(vector<vector<ll>> &dist){
    int n = dist.size();
    for(int k = 0; k < n; k++){
        for(int i = 0; i < n; i++){
            if(dist[i][k] == INF) continue;
            for(int j = 0; j < n; j++){
                if(dist[k][j] == INF) continue;
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }
}

// Bellman-Ford, handles negative weights | O(V * E)
// edges: {from, to, weight}. Returns false if a negative cycle is reachable from source
bool bellmanFord(int n, const vector<array<ll, 3>> &edges, int source, vector<ll> &dist){
    dist.assign(n, INF);
    dist[source] = 0;
    for(int round = 0; round < n; round++){
        bool changed = false;
        for(auto [from, to, weight] : edges){
            if(dist[from] != INF && dist[from] + weight < dist[to]){
                dist[to] = dist[from] + weight;
                changed = true;
            }
        }
        if(!changed) return true;
    }
    return false;
}
