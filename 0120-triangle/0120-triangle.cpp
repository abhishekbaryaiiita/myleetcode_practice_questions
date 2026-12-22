class Solution {
public:
int f(int i, int j ,vector<vector<int>>& t, int n,vector<vector<int>>&dp,vector<vector<bool>> &visited){
      if(i == n-1){
        return t[i][j];
      }
      int next = 0;
      int next_row = 0;
      if(visited[i][j])return dp[i][j];
      // if you are on i and move to i on next row

      if(i+1 < n){
       next = f(i+1,j,t,n,dp,visited);
      }
      // if you are on i and move to i+1 on next row

      if(i+1 < n && j+1 <= i+1){
       next_row= f(i+1,j+1,t,n,dp,visited);
      }
        
        visited[i][j] = true;
         dp[i][j] = t[i][j] + min(next,next_row);

      return dp[i][j];
}
    int minimumTotal(vector<vector<int>>& t) {
        int n = t.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        vector<vector<bool>> visited(n, vector<bool>(n, false));
       return f(0,0,t,n,dp,visited); 
    }
};