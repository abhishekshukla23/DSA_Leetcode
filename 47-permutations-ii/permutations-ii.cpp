class Solution {
public:
    void permute(int ind,vector<int>&nums,set<vector<int>>&st,vector<int>&temp,vector<bool>&vis){
        if(temp.size()==nums.size()){
            st.insert(temp);
            return ;
        }
        if(ind>=nums.size()) return;
        for(int i=0;i<nums.size();i++){
                if(!vis[i]){
                vis[i]=true;
                temp.push_back(nums[i]);
                permute(i,nums,st,temp,vis);
                temp.pop_back();
                vis[i]=false;
                }
                
            
        }
        
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        set<vector<int>>st;
        vector<int>temp;
        vector<bool>vis(nums.size(),false);
           permute(0,nums,st,temp,vis);
        vector<vector<int>>ans(st.begin(),st.end());
        
        return ans;
    }
};