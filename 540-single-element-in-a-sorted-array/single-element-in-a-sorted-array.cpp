class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int l=1,h=nums.size()-2;
        if(nums.size()==1) return nums[0];
        if(nums[0]!=nums[1]) return nums[0];
        if(nums[nums.size()-1]!=nums[nums.size()-2]) return nums[nums.size()-1];
        while(l<=h){
            int mid=l+(h-l)/2;
            if(mid-1>=0 && mid+1<nums.size() && nums[mid]!=nums[mid-1] && nums[mid+1]!=nums[mid]) return nums[mid];
            else if(mid%2!=0){
                if(nums[mid-1]==nums[mid])
                l=mid+1;
                else h=mid-1;
            }
            else{
                if(nums[mid]==nums[mid+1]) l=mid+1;
                else h=mid-1;
            }
        }
        return -1;
    }
};