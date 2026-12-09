 class DSU{
    public:
        vector<int>parent,rank;
        int n;
        DSU(int n){
            this->n=n;
            rank.resize(n,0);
            parent.resize(n,0);
            for(int i=0;i<n;i++) parent[i]=i;
        }
        int find(int x){
            if(x==parent[x]) return x;
            return parent[x]=find(parent[x]);
        }
        void Union(int x,int y){
            int x_parent=find(x);
            int y_parent=find(y);
            if(rank[x_parent]>rank[y_parent]){
                parent[y_parent]=x_parent;
            }
            else if(rank[y_parent]<rank[y_parent]){
                  parent[x_parent]=y_parent;
            }
            else{
                parent[x_parent]=y_parent;
                rank[y_parent]++;
            }
        }

    };







class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        DSU obj(n);
        for(auto a:pairs){
            obj.Union(a[0],a[1]);
        }
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            int root=obj.find(i);
            mp[root].push_back(i);
        }
        for(auto &[key,val]:mp){
            string chars;
            for(int &ind:val){
              chars+=s[ind];
            }
            sort(chars.begin(),chars.end());
            for(int k=0;k<val.size();k++){
                s[val[k]]=chars[k];
            }
        }


   return s;
    }
};