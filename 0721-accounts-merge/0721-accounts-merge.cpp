class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,vector<string>>adj; //email->connected emails
        unordered_map<string,string>emailToName; //map email to acc holders name

        //build graph
        for(auto &account : accounts){
            string name = account[0];
            //store owner name for evry email
            for(int i=1;i<account.size();i++){
                emailToName[account[i]] = name;
            }
            for(int i=2;i<account.size();i++){
                string firstMail = account[1];
                string currMail = account[i];

                adj[firstMail].push_back(currMail);
                adj[currMail].push_back(firstMail);
            }
        }
        unordered_set<string>visited;
        vector<vector<string>>ans;
        for(auto &it : emailToName){
            string startMail = it.first;
            if(visited.count(startMail))
               continue;

            vector<string>mails;
            queue<string>q;
            q.push(startMail);
            visited.insert(startMail);

            //bfs
            while(!q.empty()){
                string curr = q.front();
                q.pop();
                mails.push_back(curr);
                for(auto &neighbor : adj[curr]){
                    if(!visited.count(neighbor)){
                        visited.insert(neighbor);
                        q.push(neighbor);
                    }
                }
            } 
            sort(mails.begin(),mails.end());
            vector<string>temp;
            temp.push_back(emailToName[startMail]);
            for(auto &mail : mails)
              temp.push_back(mail);

            ans.push_back(temp);    
        }
        return ans;

        
    }
};