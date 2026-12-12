class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m=s.size(),n=t.size();
        int j=0;
        vector<int>left(m,1e5),right(m,-1);
        for(int i=0;i<m;i++){
            while(j<n && s[i]!=t[j]){
                j++;
            }
            if(j==n) break;
            left[i]=j+1;
            j++;

        }
        j=n-1;
        for(int i=m-1;i>=0;i--){
          while(j>=0 && s[i]!=t[j]){
            j--;
          }
          if(j<0) break;
          right[i]=j-1;
          j--;
        }
        for(int i=0;i<m;i++){
            int leftVal=(i==0?0:left[i-1]);
            int rightVal=(i==m-1?n-1:right[i+1]);
            if(leftVal<=rightVal) return true;

        }
        return false;
    }
};