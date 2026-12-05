class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                char c=st.top();
                if(abs(c-s[i])!=1){
                        if((c=='a' && s[i]=='z')||(c=='z' && s[i]=='a') ) st.pop();
                        else st.push(s[i]);
                }
                else if(!st.empty()) st.pop();

            }
        }
        string ans="";
        while(!st.empty()) {
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};