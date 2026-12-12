class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
       
        long long opt1=1LL*nums[2]*nums[1]*(1e5);
        long long opt2=1LL*nums[0]*(-1e5)*nums[n-1];
        long long opt3=1LL*nums[1]*nums[2]*(1e5);
        long long opt4=1LL*nums[0]*nums[1]*(1e5);
        long long opt5=1LL*nums[n-1]*nums[n-2]*(1e5);
        return max({opt1,opt2,opt3,opt4,opt5});

    }
};