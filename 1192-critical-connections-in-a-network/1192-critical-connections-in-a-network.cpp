class Solution {
public:

    void DFS(int node, int parent,
             vector<vector<int>>& adj,
             vector<int>& disc,
             vector<int>& low,
             vector<bool>& visited,
             vector<vector<int>>& bridges,
             int &timer) {

        visited[node] = true;
        disc[node] = low[node] = timer++;

        for (int j = 0; j < adj[node].size(); j++) {

            int neib = adj[node][j];

            // Ignore the edge to parent
            if (neib == parent)
                continue;

            // Back edge
            if (visited[neib]) {
                low[node] = min(low[node], disc[neib]);
            }
            else {

                DFS(neib, node, adj, disc, low, visited, bridges, timer);

                // Update low value
                low[node] = min(low[node], low[neib]);

                // Bridge condition
                if (low[neib] > disc[node]) {
                    bridges.push_back({node, neib});
                }
            }
        }
    }

    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {

        vector<vector<int>> adj(n);

        for (int i = 0; i < connections.size(); i++) {
            int u = connections[i][0];
            int v = connections[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<vector<int>> bridges;
        vector<int> disc(n);
        vector<int> low(n);
        vector<bool> visited(n, false);

        int timer = 0;

        // Graph may be disconnected
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                DFS(i, -1, adj, disc, low, visited, bridges, timer);
            }
        }

        return bridges;
    }
};