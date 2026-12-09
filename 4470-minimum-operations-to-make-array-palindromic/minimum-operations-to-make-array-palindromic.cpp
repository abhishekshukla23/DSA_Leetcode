
struct DSU{
    unordered_map<int,int>parent;
    int find(int x){
        if(!parent.count(x)){
            parent[x]=x;
        }
        if(parent[x]!=x){
              parent[x]=find(parent[x]);
        }
        return parent[x];
    }

    bool join(int x,int y){
        int x_p=find(x);
        int y_p=find(y);
        if(x_p==y_p) return false;
        parent[x_p]=y_p;
        return true;
    }
};
class Solution {
public:
    int minOperations(vector<int>& nums) {
        DSU obj;
        int l=0,h=nums.size()-1;
        int operations=0;
        while(l<h){
            if(obj.join(nums[l],nums[h])){
                 operations++;
            }
            l++;
            h--;
        }
        return operations;
    }
};