class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(char c:s) freq[c-'a']++;
        sort(freq.begin(),freq.end());
        int cnt=0;
        for(int a:freq){
            if(a) cnt++;
        }
        if(cnt<=k) return 0;
        int ans=0;
        for(int i=0;i<freq.size();i++){
            if(freq[i]){
                if(cnt>k){
                    cnt--;
                    ans+=freq[i];
                    freq[i]=0;
                }
            }
            if(cnt<=k) break;
        }
        return ans;

    }
};