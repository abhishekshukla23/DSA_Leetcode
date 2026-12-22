class Solution {
public:
     int dp[41][41][1999];
    bool isEqual(int i,int j,string &s1,string &s2,int diff){
        if(i==s1.size() && j==s2.size()){
            return diff==0;
        }
        if(dp[i][j][diff+999]!=-1) return dp[i][j][diff+999];
        //checking for digits in s1
        if(i<s1.size() && isdigit(s1[i])){
            int num=0;
            for(int k=i;k<s1.size()&&isdigit(s1[k])&&k<i+3;k++){
                num=num*10+(s1[k]-'0');
               if(isEqual(k+1,j,s1,s2,diff+num)){
                return dp[i][j][diff+999]=true;
               }

            }
        }
        //checking for the digits in s2
         if(j<s2.size() && isdigit(s2[j])){
            int num=0;
            for(int k=j;k<s2.size()&&isdigit(s2[k])&&k<j+3;k++){
                num=num*10+(s2[k]-'0');
                if(isEqual(i,k+1,s1,s2,diff-num)){
                return dp[i][j][diff+999]=true;
               }
                
            }
        }
        //if diff is positive
        if(j<s2.size() && diff>0 && isalpha(s2[j])){
               if(isEqual(i,j+1,s1,s2,diff-1)){
                return dp[i][j][diff+999]=true;
               }
        }
        // if diff is negative
         if(i<s1.size() && diff<0 && isalpha(s1[i])){
               if(isEqual(i+1,j,s1,s2,diff+1)){
                return dp[i][j][diff+999]=true;
               }
        }
        //if diff is 0
         if(i<s1.size() && j<s2.size() && diff==0 && s1[i]==s2[j]){
               if(isEqual(i+1,j+1,s1,s2,diff)){
                return dp[i][j][diff+999]=true;
               }
        }
        return dp[i][j][diff+999]=false;

    }
    bool possiblyEquals(string s1, string s2) {
        memset(dp,-1,sizeof(dp));
        return isEqual(0,0,s1,s2,0);
    }
};