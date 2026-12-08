class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n,0),suff(n,0);
        pre[0]=nums[0];
        suff[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
           pre[i]=pre[i-1]+nums[i];
        }
        for(int i=n-2;i>=0;i--){
            suff[i]=suff[i+1]+nums[i];
        }
        int mini=INT_MAX;
        int inx=0;
        for(int i=0;i<n;i++){
            int avg1=pre[i]/(i+1);
            int avg2=0;
            if(i!=n-1){
                avg2=suff[i+1]/(n-i-1);
            }
            if(abs(avg1-avg2)<mini){
               inx=i;
               mini=abs(avg1-avg2);
            }
        }
        return inx;
    }
};