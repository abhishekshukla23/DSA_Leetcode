class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;
        for(auto a:mappings){
            mp[a[0]].insert(a[1]);
        }
        int n=s.size();
        for(int i=0;i<n;i++){
            int ind=0;
            for(int j=i;j<n;j++){

               
                if(s[j]==sub[ind]){
                      ind++;
                }
                else{
                    char key=sub[ind];
                    bool flag=false;
                    if(mp[key].count(s[j])){
                        flag=true;
                        ind++;
                    }
                    if(!flag){
                        ind=0;
                    break;
                    }
                    

                }
                 if(ind==sub.size()) return true;
               
            }
        }
        return false;
    }
};