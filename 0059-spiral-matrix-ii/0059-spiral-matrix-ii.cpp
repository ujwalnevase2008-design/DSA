class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
       vector<vector<int>> ans(n, vector<int>(n, 0));
        int left = 0;
        int right = n-1;
        int top = 0;
        int bottom = n-1;
        int i = 1;
        while(right >= left && top <= bottom){
            for(int j=left;j<=right;j++){
                ans[top][j]=i;
                i++;
            }
            top = top + 1;
            for(int j=top;j<=bottom;j++){
                ans[j][right]=i;
                i++;
            }
            right = right -1;
            for(int j=right;j>=left;j--){
                ans[bottom][j]=i;
                i++;
            }
            bottom = bottom -1;
            for(int j= bottom;j>=top;j--){
                ans[j][left]=i;
                i++;
            }
            left = left + 1;
        }
        return ans;
    }
};