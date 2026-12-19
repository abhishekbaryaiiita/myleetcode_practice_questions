class Solution {
public:
int f(int i , int end,vector<int>&a, vector<int>&dp){
    if(i > end) return 0;
    if(dp[i]!= -1) return dp[i];
    int take = a[i] + f(i+2,end,a,dp);
    int skip = f(i+1,end,a,dp);
    return dp[i] = max(take,skip);
}
    int rob(vector<int>& a) {
        int n = a.size();
        if(n == 1)return a[0];
        vector<int>dp1(n,-1);
        vector<int>dp2(n,-1);
        
        int f1 = f(0,n-2,a,dp1);
        int f2 = f(1,n-1,a,dp2);
    return max(f1,f2);
    }
};