class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        vector<tuple<double,int,int>>temp;
        for(int i=0;i<arr.size();i++){
            for(int j=0;j<i;j++){
                temp.push_back({double(arr[j])/arr[i],arr[j],arr[i]});
            }
        }
        sort(temp.begin(),temp.end());
        auto [first,sec,third]=temp[k-1];
        vector<int>ans={sec,third};
        return ans;
    }
};