class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<bool>temp(n,false);
        int left=n;
        for( int i=n-1;i>=0;i--){
            if(lights[i]>0) left=min(i-lights[i],left);
            if(i>=left) temp[i]=true;
        }
        int right=-1;
        for( int i=0;i<n;i++){
            if(lights[i]) right=max(i+lights[i],right);
            if(i<=right) temp[i]=true;
        }
        int cnt=0;
        int ans=0;
        for(int i=0;i<n;i++){
            if(!temp[i]){
                cnt++;
            }
            else{
               ans+=((cnt+2)/3);
               cnt=0;
            }
        }
        if(cnt){
            ans+=((cnt+2)/3);
        }
        return ans;
    }
};