class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int l=0,r=nums.size()-1;
        int first=-1,last=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]<target) l=mid+1;
            else r=mid-1;
        }
        if(l<nums.size() && nums[l]==target){
               first=l;
        }
        l=0;
        r=nums.size()-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(nums[mid]<=target) l=mid+1;
            else r=mid-1;
        }
        if(r>=0 && nums[r]==target){
            last=r;
        }
        return {first,last};
         
        

        
        
    }
};