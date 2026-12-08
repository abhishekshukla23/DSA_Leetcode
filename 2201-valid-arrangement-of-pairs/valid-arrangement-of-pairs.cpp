class Solution {
public:
   void dfs(int start,unordered_map<int,vector<int>>&adj,vector<int>&ans){
    while(!adj[start].empty()){
        auto a=adj[start].back();
        adj[start].pop_back();
        dfs(a,adj,ans);


    }

        ans.push_back(start);
     
    return;
   }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
         map<int,int>indegree,outdegree;
         int maxi=0;
        for(auto a:pairs){
            adj[a[0]].push_back(a[1]);
            indegree[a[1]]++;
            outdegree[a[0]]++;
            maxi=max({maxi,a[0],a[1]});
        }
        int start=pairs[0][0];
        for(auto [key,val]:adj){
            if(outdegree[key]-indegree[key]==1){
                
                start=key;
                break;
            } 
        }
        int n=pairs.size();
        vector<int>ans;
        dfs(start,adj,ans);
        vector<vector<int>>ans1;
        reverse(ans.begin(),ans.end());
        for(int i=1;i<ans.size();i++){
            ans1.push_back({ans[i-1],ans[i]});
        }
        return ans1;
        
        

    }
};