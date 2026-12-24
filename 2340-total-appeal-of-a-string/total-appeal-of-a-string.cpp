class Solution {
public:
    long long appealSum(string s) {
        vector<long long>total(s.size(),0);
        unordered_map<char,int>mp;
        total[0]=1;
        mp[s[0]]=0;
        for(int i=1;i<s.size();i++){
            if(mp.find(s[i])==mp.end()){
                total[i]=total[i-1]+(i+1);
                mp[s[i]]=i;
            }
            else{
              total[i]=total[i-1]+(i-mp[s[i]]);
              mp[s[i]]=i;
            }
        }
        long long sum=accumulate(total.begin(),total.end(),0LL);
        return sum;
    }
};