class Solution {
public:
int solve(int i ,int j,vector<vector<int>>& a,int n,vector<vector<int>>& dp,vector<vector<int>>& vis){
    if(i == n-1){
        return a[i][j];
    }
    int left = INT_MAX;
    int bottom = INT_MAX;
    int right = INT_MAX;

     if(vis[i][j]) return dp[i][j];

 if(i+1<n && j-1 >= 0){
    left = solve(i+1,j-1,a,n,dp,vis);
 }
 if(i+1<n){
    bottom = solve(i+1,j,a,n,dp,vis);
 }
 if(i+1<n && j+1 <n){
    right = solve(i+1,j+1,a,n,dp,vis);
 }
      vis[i][j] = true;
 return dp[i][j] = a[i][j] + min(left,min(bottom,right));
}
    int minFallingPathSum(vector<vector<int>>& a) {
        int n = a.size();
        int ans = INT_MAX;
        vector<vector<int>>dp(n,vector<int>(n,-1));
        vector<vector<int>>vis(n,vector<int>(n,false));
        for(int j=0;j<n;j++){
            ans = min(ans , solve(0,j,a,n,dp,vis));
        }
        return ans;
    }
};