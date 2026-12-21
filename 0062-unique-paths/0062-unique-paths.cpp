class Solution {
public:
int f(int i,int j, int m ,int n,vector<vector<int>>&dp){
    if(i == m-1 && j == n-1){
        return 1;
    }
    // down
    if(dp[i][j] !=-1) return dp[i][j];
    int down =0;
    if(i+1 < m){
       down = f(i+1,j,m,n,dp);
    }
    //right
    int right =0;
    if(j+1 < n){
      right = f(i,j+1,m,n,dp);
    }
    return dp[i][j] = down + right;
}
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return f(0,0,m,n,dp);
    }
};