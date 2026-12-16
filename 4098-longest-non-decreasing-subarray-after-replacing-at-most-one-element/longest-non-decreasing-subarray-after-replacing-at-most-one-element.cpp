class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int prev=0;
        int ans=1;
        int i=0;
        int n=nums.size();
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }
            int len=j-i+1;
            ans=max(ans,min(1+len,n));
            if(i>=2){
                bool left=nums[i-2]<=nums[i];
                bool right=(i+1<n) && (nums[i-1]<=nums[i+1]);
                if(left || right){
                    ans=max(ans,prev+len);
                }
            }
            prev=len;
            i=j+1;
        }
        return ans;
    }
};