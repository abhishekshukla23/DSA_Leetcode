class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int cost=0;
        int mini=INT_MAX;
        for(int i=1;i<colors.size();i++){
            int j=i;
            priority_queue<int,vector<int>,greater<int>>pq;
            while(colors[j]==colors[j-1] && j<colors.size()){
                if(j==i) pq.push(neededTime[j-1]);
                pq.push(neededTime[j]);
                j++;
            }
            i=j;
            while(pq.size()>1){
                cost+=pq.top();
                pq.pop();
            }
            
        }
        return cost;
    }
};