class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int left=0,right=0;
        int n=nums.size();
        if(k<=1) return 0;
        long long product=1;
        int cnt=0;
        while(right<n){
         product*=nums[right];
         while(product>=k){
            product/=nums[left];
            left++;
         }
         cnt+=right-left+1;
         right++;
        }
        return cnt;
    }
};