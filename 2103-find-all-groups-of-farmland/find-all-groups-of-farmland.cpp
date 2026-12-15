class Solution {
public:
    vector<int>dr={0,-1,0,1};
    vector<int>dc={-1,0,1,0};
    void bfs(vector<vector<int>>& land,int r,int c,vector<vector<int>>&vis,int& sr,int &sc,int& lr,int& lc){
        int m=land.size();
        int n=land[0].size();
         queue<pair<int,int>>q;
        q.push({r,c});
        vis[r][c]=1;
        while(!q.empty()){
            auto tp=q.front();
            int r=tp.first;
            int c=tp.second;
            q.pop();
            for(int i=0;i<4;i++){
                int nr=dr[i]+r;
                int nc=dc[i]+c;
                if(nr<0 || nr>=m || nc<0 || nc>=n) continue;
                if(!vis[nr][nc] && land[nr][nc]==1){
                    q.push({nr,nc});
                    vis[nr][nc]=1;
                    lr=max(lr,nr);
                    sr=min(sr,nr);
                    lc=max(lc,nc);
                    sc=min(sc,nc);
                }
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        vector<vector<int>>ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int sr=i,lr=i,sc=j,lc=j;
                if(land[i][j]==1 && !vis[i][j]){
                    bfs(land,i,j,vis,sr,sc,lr,lc);
                    ans.push_back({sr,sc,lr,lc});
                }
            }
        }

    return ans;

    }
};