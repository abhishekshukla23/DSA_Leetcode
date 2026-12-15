class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        bool check=false;
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]==nums[i]) {
                check=true;
                nums[i-1]=INT_MAX;
            }
        }
       if(check){
        int last;
        for(int i=0;i<nums.size();i++){
                if(nums[i]==INT_MAX) {
                    last=i;
                    break;

        }
        
       }
       for(int i=0;i<nums.size();i++){
      
            if(nums[i]!=INT_MAX && i>last){
                nums[last]=nums[i];
                nums[i]=INT_MAX;
                last++;
            }

       }
       int cnt=0;
       for(int i=0;i<nums.size();i++){
        if(nums[i]!=INT_MAX) cnt++;
       }
       return cnt;
       }
       return nums.size();
      
    }
};