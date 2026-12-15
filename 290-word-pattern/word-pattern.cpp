class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string>mp;
        int p=0,st=0;
        int last=0;
        while(p<pattern.size() && st<s.size()){
            string word="";
            while(st<s.size() && s[st]!=' '){
                st++; 
            }
            word=s.substr(last,st-last);
            last=st+1;
            if(mp.find(pattern[p])==mp.end()){
                for(auto [key,val]:mp){
                    if(mp[key]==word) return false;
                }
                mp[pattern[p]]=word;
            }
            else{
                if(mp[pattern[p]]!=word) return false;
            }
            st++;
            p++;
        }
        if(p != pattern.size() || last < s.size()) return false;
        return true;
    }
};