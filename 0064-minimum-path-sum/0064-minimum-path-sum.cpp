class Solution {
public:
 int f(int i , int j , vector<vector<int>>&g,int m ,int n,vector<vector<int>>&dp){
    if(i==m-1 && j == n-1){
        return g[i][j];
    }

    if(dp[i][j] != -1) return dp[i][j];
    int down =INT_MAX;
    int right =INT_MAX;
    if(i+1 < m){
       down = f(i+1,j,g,m,n,dp);
      
    }
    if(j+1 < n){
      right = f(i,j+1,g,m,n,dp);
    }

    return dp[i][j] = g[i][j] + min(down,right);
 }
    int minPathSum(vector<vector<int>>& g) {
        int m = g.size();
        int n = g[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return f(0,0,g,m,n,dp);
    }
};