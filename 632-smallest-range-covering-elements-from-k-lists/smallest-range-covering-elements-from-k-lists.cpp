class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        int m=nums.size(),n=nums[0].size();
        vector<pair<int,int>>temp;
        for(int i=0;i<m;i++){
            for(auto x:nums[i]){
                temp.push_back({x,i});
            }
        }
        sort(temp.begin(),temp.end());
        int l=0,r=0;
       vector<int>ans;
        int cnt=0;
        int diff=INT_MAX;
        unordered_map<int,int>mp;
        while(r<temp.size()){
        mp[temp[r].second]++;
          while(mp.size()==m){
            int curr=temp[r].first-temp[l].first;
            if(curr<diff){
                diff=curr;
                ans={temp[l].first,temp[r].first};
            }
          
          if(--mp[temp[l].second]==0) mp.erase(temp[l].second);

          l++;
          }
          r++;
          
        }
        return ans;
    }
};