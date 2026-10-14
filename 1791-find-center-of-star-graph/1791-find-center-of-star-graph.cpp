class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int>degree;
        for(int i=0;i < edges.size();i++){
            int a = edges[i][0];
            int b = edges[i][1];

            degree[a]++;
            degree[b]++;
        }
        for(auto &it : degree){
            int node = it.first;
            int deg = it.second;

            if(deg == n){
                return node;
            }
        }
        return -1;
        
    }
};