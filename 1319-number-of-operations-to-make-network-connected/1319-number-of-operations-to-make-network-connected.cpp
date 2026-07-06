class Solution {
public:
void dfs(int node, vector<vector<int>> &adj, vector<bool> &visited) {

        visited[node] = true;

        for (int neighbour : adj[node]) {
            if (!visited[neighbour]) {
                dfs(neighbour, adj, visited);
            }
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        if (connections.size() < n - 1)
            return -1;

        // Build graph
        vector<vector<int>> adj(n);

        for (auto &edge : connections) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);

        int components = 0;

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {

                components++;

                dfs(i, adj, visited);
            }
        }

        return components - 1;
        
    }
};