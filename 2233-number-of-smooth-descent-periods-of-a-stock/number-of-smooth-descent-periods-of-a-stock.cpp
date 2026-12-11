class Solution {
public:
    long long getDescentPeriods(vector<int>& prices) {
        int l=0,r=0;
        long long cnt=0;
        int n=prices.size();
        while(r<n){
          if(r==0 || prices[r-1]-prices[r]==1){
            r++;
          }
          else{
            l=r;
            r++;
          }
          cnt+=r-l;

        }
        return cnt;
    }
};