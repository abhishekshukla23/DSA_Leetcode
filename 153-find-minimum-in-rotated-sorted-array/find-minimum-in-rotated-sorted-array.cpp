class Solution {
public:
    int findMin(vector<int>& nums) {
        int l=0,h=nums.size()-1;
        int mini=INT_MAX;
        while(l<=h){
            int mid=l+(h-l)/2;
             mini=min({mini,nums[mid],nums[l],nums[h]});
            if(nums[mid]>=nums[h]){
                l=mid+1;
            }
            else h=mid-1;
        }
        return mini;
    }
};