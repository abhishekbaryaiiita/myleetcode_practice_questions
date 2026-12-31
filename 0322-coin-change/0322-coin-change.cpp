class Solution {
public:
 int f(int i,int n , vector<int>&c,int k ,vector<vector<int>>&dp){
     if(i ==0){
        if(k % c[i] == 0)return k/c[0];
        return 1e9;
     }

if(dp[i][k] != -1) return dp[i][k];

     int notTake = 0+f(i-1,n,c,k,dp);
     int take = INT_MAX;
     if(c[i] <= k){
        take = 1 + f(i,n,c,k-c[i],dp);
     }
     return dp[i][k] = min(take,notTake);
 }
    int coinChange(vector<int>& c, int k) {
        int n = c.size();
        vector<vector<int>>dp(n,vector<int>(k+1,-1));
      for(int T = 0 ; T<= k;T++){
        if(T%c[0] == 0) dp[0][T] = T/c[0];
        else dp[0][T] = 1e9;
      }
      for(int i=1;i <n;i++){
        for(int T =0;T<=k;T++){
              int notTake = 0+dp[i-1][T];
     int take = INT_MAX;
     if(c[i] <= T){
        take = 1 + dp[i][T-c[i]];
     }
        dp[i][T] = min(take,notTake);
        }
      }


       int ans= dp[n-1][k];
       if(ans >= 1e9)return -1;
       return ans;
    }
};