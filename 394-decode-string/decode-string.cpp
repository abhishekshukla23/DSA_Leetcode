class Solution {
public:
    string decodeString(string s) {
        stack<char>st;
        string ans="";
        for(int i=0;i<s.size();i++){
            if(s[i]!=']'){
                st.push(s[i]);
            }
            else{
                string curr="";
                while(!st.empty() && st.top()!='['){
                    curr+=st.top();
                    st.pop();
                }
                reverse(curr.begin(), curr.end());
                if(!st.empty())
                st.pop();
                string num="";
                while(!st.empty() && isdigit(st.top())){
                num=st.top()+num;
                st.pop();
                }
                int n=stoi(num);
                while(n--){
                    for(char c:curr){
                        st.push(c);
                    }
                }
                
            }
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};