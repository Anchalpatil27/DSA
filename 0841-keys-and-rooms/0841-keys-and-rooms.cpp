class Solution {
public:

void dfs(vector<vector<int>>&rooms,int u,vector<bool>&visited){
    visited[u] = true;
    for(int key : rooms[u]){
        if(!visited[key]){
            dfs(rooms,key,visited);
        }
    }
}
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool>visited(n,false);
        dfs(rooms,0,visited);
        for(bool x : visited){
            if(x == false) return false;
        }
        return true;
        
    }
};