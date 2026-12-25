class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        int ans=0;
        queue<pair<pair<int,int>,int>>q;

        // 1 start for all existing 2
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                }
            }
        }
        
    // 2 rotting oranges (check near 1 or not)
        while(!q.empty()){
            int a=q.front().first.first;
            int b=q.front().first.second;
            int t=q.front().second;
            q.pop();

            ans=max(ans,t);
            // up
            if(a-1>=0 && !vis[a-1][b] && grid[a-1][b]==1){
                q.push({{a-1,b},t+1});
                vis[a-1][b]=true;
            }
            // down
            if(a+1<m && !vis[a+1][b] && grid[a+1][b]==1){
                q.push({{a+1,b},t+1});
                vis[a+1][b]=true;
            }
            // left
            if(b-1>=0 && !vis[a][b-1] && grid[a][b-1]==1){
                q.push({{a,b-1},t+1});
                vis[a][b-1]=true;
            }
            // right
            if(b+1<n && !vis[a][b+1] && grid[a][b+1]==1){
                q.push({{a,b+1},t+1});
                vis[a][b+1]=true;
            }
        }

        // 3 last check if their any orange without rott (if yes return -1 else ans)
         for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
            // check
            if(grid[i][j]==1 && !vis[i][j]){
                return -1;
            }
        }
    }
        
        return ans;
    }
};