class Solution {
public: 
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>>next(2,vector<int>(3)),curr(2,vector<int>(3));
        for(int i=0;i<=n;i++){
            for(int j=0;j<2;j++) next[j][0]=0;
        }
        for(int i=0;i<2;i++){
            for(int j=0;j<3;j++) next[i][j]=0;
        }
        for(int ind=n-1;ind>=0;ind--){
            for(int buy=0;buy<2;buy++){
                for(int cap=1;cap<3;cap++){
                    if(buy){
        curr[buy][cap]=max(-prices[ind]+next[0][cap],
         0+next[1][cap]
        );
    }
     else curr[buy][cap]=max(prices[ind]+next[1][cap-1],
         0+next[0][cap]
        );
                }
            }
            next=curr;
        }
        return next[1][2];
    }
};