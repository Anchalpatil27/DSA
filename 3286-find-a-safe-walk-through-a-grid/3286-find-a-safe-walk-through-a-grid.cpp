class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>dir{{1,0},{-1,0},{0,1},{0,-1}};

        //store maximum health 
        vector<vector<int>>bestHealth(m,vector<int>(n,-1));
        queue<vector<int>>q;
        int stHealth = health- grid[0][0];
        if(stHealth <= 0)
          return false;

        q.push({0,0,stHealth});
        bestHealth[0][0]= stHealth;
        while(!q.empty()){
            auto curr = q.front();
            q.pop();
            int x = curr[0];
            int y = curr[1];
            int currHealth = curr[2];
            if(x == m-1 && y == n-1)
              return true;

            for(auto &d : dir){
                int nx = x + d[0];
                int ny = y + d[1];

                if(nx < 0 || nx >= m || ny < 0 || ny >= n)
                  continue;

                int newHealth = currHealth - grid[nx][ny];
                if(newHealth <= 0)
                  continue;

                if(newHealth > bestHealth[nx][ny]){
                    bestHealth[nx][ny] = newHealth;
                    q.push({nx,ny,newHealth});
                }    
            }  
        }  
        return false;
    }
};