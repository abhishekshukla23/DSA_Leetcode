class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int result=3;
        int len=2;
        int n=nums.size();
        for(int i=2;i<n;i++){
            if(nums[i-1]-nums[i-2]==nums[i]-nums[i-1]){
                len++;
            }
            else len=2;
            result=max(result,min(len+1,n));
        }
        for(int i=1;i<n-1;i++){
            int gap=nums[i+1]-nums[i-1];
            if(gap%2!=0) continue;
            int diff=gap/2;
            if(nums[i]-nums[i-1]==diff) continue;
            int left=1;
            int right=1;
            for(int j=i-1;j>=1 && nums[j]-nums[j-1]==diff;j--){
                left++;
            }
            for(int j=i+1;j<n-1 && nums[j+1]-nums[j]==diff;j++){
                right++;
            }
            result=max(result,left+1+right);
        }
        return result;
    }

};