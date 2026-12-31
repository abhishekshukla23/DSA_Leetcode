class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+2;
        vector<int>indegree(n,0);
        for(auto a:edges){
            int u=a[0];
            int v=a[1];
            indegree[u]++;
            indegree[v]++;
        }
      return max_element(indegree.begin(),indegree.end())-indegree.begin();
    }
};