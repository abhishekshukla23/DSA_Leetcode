class Solution {
public:
   vector<int> dr = {-1, 0, 1, 0};
vector<int> dc = {0, 1, 0, -1};
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        queue<pair<int,int>>q;
        q.push({target[0],target[1]});
        int m=grid.size(),n=grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        vector<vector<int>>dist(m,vector<int>(n,0));
        vis[target[0]][target[1]]=1;
        dist[target[0]][target[1]]=0;
        while(!q.empty()){
            auto [r,c]=q.front();
            q.pop();
            if(r==0 || c==0 || r==m-1 || c==n-1) {
                string s1=bitset<4>(grid[r][c]).to_string();
                 reverse(s1.begin(),s1.end());
                if(r==0){
                    if(s1[0]=='1') return dist[r][c]+1;
                }
                if(r==m-1){
                    if(s1[2]=='1') return dist[r][c]+1; 
                }
                if(c==0){
                    if(s1[3]=='1') return dist[r][c]+1;
                }
                if(c==n-1){
                    if(s1[1]=='1') return dist[r][c]+1;
                }

            }
            string bits=bitset<4>(grid[r][c]).to_string();
            reverse(bits.begin(),bits.end());
            for(int i=0;i<4;i++){
                int nr=r+dr[i];
                int nc=c+dc[i];
                if(nr<0 || nr>=m || nc<0 || nc>=n) continue;
                if(bits[i]=='1' && !vis[nr][nc]){
                    vis[nr][nc]=1;
                    q.push({nr,nc});
                    dist[nr][nc]=dist[r][c]+1;
                }

            }
        }
        return -1;
    }
};