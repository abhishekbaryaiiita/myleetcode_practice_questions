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
       int ans= f(n-1,n,c,k,dp);
       if(ans >= 1e9)return -1;
       return ans;
    }
};