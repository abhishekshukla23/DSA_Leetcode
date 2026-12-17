class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        stack<pair<int,int>>st;
        int mini=INT_MAX;
        for(int i=0;i<nums.size();i++){
            while(!st.empty() && st.top().first<=nums[i]){
                st.pop();
            }
            if(!st.empty() && st.top().first>nums[i] && st.top().second<nums[i]) return true;
            
            st.push({nums[i],mini});

            mini=min(mini,nums[i]);
        }
        return false;
    }
};