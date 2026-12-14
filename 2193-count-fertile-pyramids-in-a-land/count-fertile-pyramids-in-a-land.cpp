class Solution {
public:
    int pyramids(vector<vector<int>>&grid,int r,int c,int dir,vector<vector<int>>&dp){
        if(!grid[r][c]) return 0;
        int next=r+dir;
        if(next>=grid.size()||next<0||c==0 || c==grid[0].size()-1) return 1;
        if(dp[r][c]!=-1) return dp[r][c];
        return dp[r][c]=1+min({pyramids(grid,next,c-1,dir,dp),pyramids(grid,next,c,dir,dp),pyramids(grid,next,c+1,dir,dp)});
    }
    int countPyramids(vector<vector<int>>& grid) {
        int cnt=0;
        for(int dir :{-1,1}){
            vector<vector<int>>dp(grid.size(),vector<int>(grid[0].size(),-1));
            for(int i=0;i<grid.size();i++){
                for(int j=0;j<grid[0].size();j++){
                    cnt+=max(0,pyramids(grid,i,j,dir,dp)-1);
                }
            }
        }
        return cnt;
    }
};
  