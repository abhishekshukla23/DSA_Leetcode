class Solution {
public:
    vector<int>dr={0,-1,0,1};
    vector<int>dc={-1,0,1,0};
   bool bfs(vector<vector<int>>& grid1, vector<vector<int>>& grid2,int r,int c,vector<vector<int>>&vis){
         int m=grid2.size(),n=grid2[0].size();
        vis[r][c]=1;
        bool ans=true;
        queue<pair<int,int>>q;
        q.push({r,c});
        while(!q.empty()){
         auto fnt=q.front();
         q.pop();
         int r=fnt.first;
         int c=fnt.second;
         for(int i=0;i<4;i++){
            int nr=dr[i]+r;
            int nc=dc[i]+c;
            if(nr<0 || nr>=m || nc<0 || nc>=n) continue;
            if(!vis[nr][nc] && grid2[nr][nc]==1 ) {
                vis[nr][nc]=1;
                q.push({nr,nc});
            }
            if(grid2[nr][nc]==1 && grid1[nr][nc]==0){
                ans= false;
            }
        
         }
        }
        return ans;
        
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m=grid2.size(),n=grid2[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        int cnt=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && grid1[i][j] && grid2[i][j]) {
                   if(bfs(grid1,grid2,i,j,vis))
                    cnt++;
                }
            }
        }
        return cnt;
    }
};