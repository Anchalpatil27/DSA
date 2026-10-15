class Solution {
public:
void dfs(vector<vector<int>>&graph,int start,vector<int>&temp,vector<vector<int>>&result){
    temp.push_back(start);
    if(start == graph.size()-1){
        result.push_back(temp);

    }else{
        for(auto x : graph[start]){
            dfs(graph,x,temp,result);
        }
    }
    temp.pop_back();
}
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>>result;
        for(int x : graph[0]){
            vector<int>temp;
            temp.push_back(0);
            dfs(graph,x,temp,result);
        }
        return result;
        
    }
};