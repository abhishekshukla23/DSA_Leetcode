class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        long long cnt=0;
        int left=0;
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            while(sum*(i-left+1)>=k){
                sum-=nums[left];
                left++;
            }
            cnt+=i-left+1;
        }
        return cnt;
    }
};