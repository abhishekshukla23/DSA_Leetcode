class Solution {
public:
    int rounds(int num,bool &check){
       if(num==1){
        check=false;
        return 0;
       } 
        if(num==0) return 0;
        else if(num==2) return 1;
        else if(num==4) return 2;
       if(num%6==0){
        return min(num/3,num/2);
       }
       else if(num%3==0) return num/3;
       return 1+rounds(num-3,check);

    }
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int,int>mp;
        for(auto a:tasks) mp[a]++;
        int cnt=0;
        bool check=true;
        for(auto [key,val]:mp){
          cnt+=rounds(val,check);
          if(!check) return -1;
        }
        return cnt;
        
        
    }
};