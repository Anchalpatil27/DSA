
class Solution {
public:
    bool dfs(int node, int clr, vector<int>& color,
             vector<vector<int>>& adj) {
        
        color[node] = clr;

        for (int neigh : adj[node]) {
            if (color[neigh] == -1) {
                if (!dfs(neigh, 1 - clr, color, adj))
                    return false;
            }
            else if (color[neigh] == clr) {
                return false;
            }
        }
        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> color(V, -1);

        for (int i = 0; i < V; i++) {
            if (color[i] == -1) {
                if (!dfs(i, 0, color, graph))
                    return false;
            }
        }
        return true;
    }
};
