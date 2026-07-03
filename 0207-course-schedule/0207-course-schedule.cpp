class Solution {
public:
//using dfs
bool dfs(int numCourses,vector<vector<int>>&prerequisites,vector<int>&visited){
    visited[numCourses]  = 1;
    for(int neighbor :  prerequisites[numCourses]){
        if(visited[neighbor] == 1){
            return false; //cycle detected
        }
        else if(visited[neighbor] == 0){
            if(!dfs(neighbor,prerequisites,visited)){
                return false;
            }
        }

    }
    //mark as visited
    visited[numCourses] = 2;
    return true;
}
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        for(auto &pre : prerequisites){
            int dest = pre[0];
            int src = pre[1];
            adj[src].push_back(dest);
        }
         // 0 = unvisited, 1 = visiting, 2 = visited
         vector<int>visited(numCourses,0);
         for(int i=0;i<numCourses;i++){
            if(visited[i] == 0){
                if(!dfs(i,adj,visited)){
                    //cycle detected;
                    return false;
                }
            }
         }
         return true;
        
        
    }
};