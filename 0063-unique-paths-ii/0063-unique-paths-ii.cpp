class Solution {
public:
int f(int i , int j,vector<vector<int>>& g,int m ,int n,vector<vector<int>>&dp){
    if(i == m-1 && j == n-1){
        return 1;
    }
    int down=0;
    int right =0;
    if(dp[i][j] != -1) return dp[i][j];
    if(i+1 < m && g[i+1][j] != 1 ){
        down = f(i+1,j,g,m,n,dp);
    }
    if(j+1 < n && g[i][j+1] != 1){
        right = f(i,j+1,g,m,n,dp);
    }
    return dp[i][j]= down+right;
}
    int uniquePathsWithObstacles(vector<vector<int>>& g) {
        
        int m = g.size();
        int n = g[0].size();
        if(g[m-1][n-1] == 1 || g[0][0] == 1)return 0;
        vector<vector<int>>dp(m,vector<int>(n,-1));
      return f(0,0,g,m,n,dp);
    }
};