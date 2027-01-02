class Solution {
public:
    vector<int> solve(vector<int> temp){
        if(temp.size()<=2){
            return temp;
        }
        vector<int>left,right;
        for(int i=0;i<temp.size();i++){
            if(i%2==0) left.push_back(temp[i]);
            else right.push_back(temp[i]);
        }
        left=solve(left);
        right=solve(right);
        left.insert(left.end(),right.begin(),right.end());
        return left;

    }
    vector<int> beautifulArray(int n) {
        vector<int>temp;
        for(int i=1;i<=n;i++) temp.push_back(i);
        return solve(temp);
    }
};