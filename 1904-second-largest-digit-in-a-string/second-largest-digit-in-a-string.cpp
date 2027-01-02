class Solution {
public:
    int secondHighest(string s) {
        int mx=0;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                mx=max(mx,s[i]-'0');
            }
        }
        int second=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i]) && s[i]-'0'!=mx){
                    second=max(second,s[i]-'0');
            }
        }
        return second;

    }
};