class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(auto a:words){
            temp+=a;
            temp+='#';
        }
       int l=0,r=0;
       while(l<s.size()){
        if(temp[r]=='#') r++;
        if(s[l]==temp[r]) {
            l++;
            r++;
        }
        else return false;
       }
        if(temp[r]=='#') return true;
        return false;
    }
};