class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(auto a:bulbs){
            mp[a]++;
        }
        vector<int>ans;
        for(auto [key,val]:mp){
            if(val%2){
                ans.push_back(key);
            }
        }
        return ans;
    }
};