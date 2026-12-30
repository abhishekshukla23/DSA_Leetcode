class Solution {
public:
    void combination(int ind,vector<int>&candidates,int target,vector<int>temp,vector<vector<int>>&ans,int sum){
        if(ind>=candidates.size() || sum>=target){
             if(target==sum)
            ans.push_back(temp);
            return;
        }
       
        
        if(candidates[ind]<=target){
            temp.push_back(candidates[ind]);  
            sum+=candidates[ind];
            combination(ind,candidates,target,temp,ans,sum);
            temp.pop_back();
            sum-=candidates[ind];
        }
        combination(ind+1,candidates,target,temp,ans,sum);

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>temp;
        combination(0,candidates,target,temp,ans,0);
        return ans;
    }
};