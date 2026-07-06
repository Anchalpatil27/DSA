class Solution {
public:
//using bfs
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size() < n-1)
          return -1;

        vector<vector<int>>adj(n);
        //build graph
        for(auto &edge : connections){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        } 
        vector<bool>visited(n,false);
        int components =0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                components++;

                queue<int>q;
                q.push(i);
                visited[i] = true;
                while(!q.empty()){
                    int node = q.front();
                    q.pop();
                    for(int neighbour : adj[node]){
                        if(!visited[neighbour]){
                            visited[neighbour] = true;
                            q.push(neighbour);
                        }
                    }
                }
            }
        }
        return components -1;
        
    }
};