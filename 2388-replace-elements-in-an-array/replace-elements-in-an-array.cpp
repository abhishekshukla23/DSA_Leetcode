class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>freq;
        for(int i=0;i<nums.size();i++) freq[nums[i]]=i;
        unordered_map<int,pair<int,int>>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]={nums[i],freq[nums[i]]};
        }
        for(auto a:operations){
            mp[a[0]]={a[1],mp[a[0]].second};
            mp[a[1]] =move(mp[a[0]]);
            mp.erase(a[0]);
            
        }
        for(auto [key,val]:mp){
            int ind=val.second;
            nums[ind]=val.first;
        }
        return nums;
    }
};