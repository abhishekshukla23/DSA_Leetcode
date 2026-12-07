class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<bool> check(n, false);
        int cnt = 0;
        for (int i = 1; i < n; i++) {
            if (hamsters[i] == '.' && hamsters[i-1] == 'H' && !check[i-1]) {
                cnt++;
                check[i-1] = true;
                if (i + 1 < n && hamsters[i+1] == 'H')  
                    check[i+1] = true;
            }
        }
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H' && !check[i]) {
                if (i > 0 && hamsters[i-1] == '.') cnt++;
                else return -1;
            }
        }
        return cnt;
    }
};