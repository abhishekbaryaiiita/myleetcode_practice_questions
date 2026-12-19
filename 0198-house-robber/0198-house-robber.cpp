class Solution {
public:
int f(int i , vector<int>&a, vector<int>&dp){
    if(i > a.size()-1) return 0;
    if(dp[i]!= -1) return dp[i];
    int take = a[i] + f(i+2,a,dp);
    int skip = f(i+1,a,dp);
    return dp[i] = max(take,skip);
}
    int rob(vector<int>& a) {
        int n = a.size();
        vector<int>dp(n+1,-1);
    return f(0,a,dp);
    }
};