class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long sum=0;
        sort(nums.begin(),nums.end());
        sum=accumulate(nums.begin(),nums.end(),0LL);
        if(sum<k) return nums; 
        else if(sum==k) return {};
        long long pre=0;
        for(int i=0;i<nums.size();i++){
               pre+=nums[i];
               if(pre==k){
            int ub=upper_bound(nums.begin()+i,nums.end(),nums[i])-nums.begin();
            if(ub<nums.size()){
                swap(nums[ub],nums[i]);
            }
            else if(nums[0]==nums[i]) return {};
            else{
                swap(nums[0],nums[i+1]);
            }
            break;
               }
        }
        return nums;
    }
};