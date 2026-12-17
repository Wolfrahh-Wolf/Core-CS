// Graph basics, 0-indexed adjacency list: vector<vector<int>> graph(n);
// Undirected edge: graph[u].push_back(v); graph[v].push_back(u);

// BFS distance in edges from source, -1 if unreachable | O(V + E)
vector<int> bfsDistance(const vector<vector<int>> &graph, int source){
    vector<int> dist(graph.size(), -1);
    queue<int> q;
    dist[source] = 0;
    q.push(source);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        for(int neighbor : graph[node]){
            if(dist[neighbor] == -1){
                dist[neighbor] = dist[node] + 1;
                q.push(neighbor);
            }
        }
    }
    return dist;
}

// Component id of every node (0..count-1) for an undirected graph | O(V + E)
vector<int> connectedComponents(const vector<vector<int>> &graph, int &count){
    int n = graph.size();
    vector<int> component(n, -1);
    count = 0;
    for(int start = 0; start < n; start++){
        if(component[start] != -1) continue;
        queue<int> q;
        component[start] = count;
        q.push(start);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int neighbor : graph[node]){
                if(component[neighbor] == -1){
                    component[neighbor] = count;
                    q.push(neighbor);
                }
            }
        }
        count++;
    }
    return component;
}

// Topological order of a directed graph (Kahn) | O(V + E)
// If the result has fewer than n nodes, the graph has a cycle
vector<int> topoSort(const vector<vector<int>> &graph){
    int n = graph.size();
    vector<int> indegree(n, 0), order;
    for(int node = 0; node < n; node++){
        for(int neighbor : graph[node]) indegree[neighbor]++;
    }
    queue<int> q;
    for(int node = 0; node < n; node++){
        if(indegree[node] == 0) q.push(node);
    }
    while(!q.empty()){
        int node = q.front();
        q.pop();
        order.push_back(node);
        for(int neighbor : graph[node]){
            if(--indegree[neighbor] == 0) q.push(neighbor);
        }
    }
    return order;
}

// Bipartite check by BFS 2-coloring, color[] is 0/1 | O(V + E)
bool isBipartite(const vector<vector<int>> &graph, vector<int> &color){
    int n = graph.size();
    color.assign(n, -1);
    for(int start = 0; start < n; start++){
        if(color[start] != -1) continue;
        queue<int> q;
        color[start] = 0;
        q.push(start);
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int neighbor : graph[node]){
                if(color[neighbor] == -1){
                    color[neighbor] = color[node] ^ 1;
                    q.push(neighbor);
                } else if(color[neighbor] == color[node]){
                    return false;
                }
            }
        }
    }
    return true;
}
