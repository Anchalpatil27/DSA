class Solution {
public:
//using dfs
void dfs(string email,unordered_map<string,vector<string>>&adj,unordered_set<string>&vis,vector<string>&mails){
    vis.insert(email);
    mails.push_back(email);
    for(string next : adj[email]){
        if(!vis.count(next))
         dfs(next,adj,vis,mails);
    }
}
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,vector<string>>adj;
        unordered_map<string,string>emailToName;
        //build graph
        for(auto &acc : accounts){
            string name = acc[0];
            for(int i=1;i<acc.size();i++){
                emailToName[acc[i]] = name;
                if(i == 1)
                continue;
                adj[acc[i]].push_back(acc[i-1]);
                adj[acc[i-1]].push_back(acc[i]);
            }
        }
        unordered_set<string>vis;
        vector<vector<string>>ans;

        for(auto &it : emailToName){
            string email = it.first;
            if(vis.count(email))
             continue;

            vector<string>mails;
            dfs(email,adj,vis,mails);
            sort(mails.begin(),mails.end());
            vector<string>temp;
            temp.push_back(emailToName[email]);
            for(string &mail : mails)
             temp.push_back(mail);

             ans.push_back(temp); 
        }
        return ans;
        
    }
};