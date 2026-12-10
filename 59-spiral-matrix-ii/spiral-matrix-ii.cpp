class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int left=0,right=n-1,up=0,down=n-1;
        vector<vector<int>>matrix(n,vector<int>(n));
        int num=1;
        while(left<=right && up<=down){

        for(int i=left;i<=right;i++){
            matrix[up][i]=num++;
        }
        up++;
        for(int j=up;j<=down;j++ ){
            matrix[j][right]=num++;
        }
        right--;
        if(up<=down && left<=right){
            for(int i=right;i>=left;i--){
            matrix[down][i]=num++;
        }
        down--;
        for(int j=down;j>=up;j--){
            matrix[j][left]=num++;
        }
        left++;

        }
      
        }
        return matrix;
    }
};