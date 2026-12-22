class Solution {
public:
    void dfs(int &n,int num,set<long long>&st){
        for(int p:{2,3,5}){
            long long x=(long long)num*p;
            if(st.size()==n && x>*st.rbegin()) break;
            if(x>INT_MAX) break;
            if(st.contains(x)) continue;
            st.insert(x);
            if(st.size()>n){
                auto last=st.end();
                --last;
                st.erase(last);
            }
            dfs(n,x,st);

        }

    }
    
    int nthUglyNumber(int n) {
        set<long long>st={1};
        dfs(n,1,st);
        return *st.rbegin();
    }
};