class Solution {
public:
int f(int i ,vector<int>&a,int T,vector<vector<int>>&dp,int total){
    if(T < -total || T > total) return 0;
     if(i == 0){
        if(T == 0 && a[0] == 0) return 2;
        if(T-a[0] == 0 || T+a[0] == 0) return 1;
        return 0;
     }
     if(dp[i][T+total] != -1) return dp[i][T+total];

     int sum = f(i-1,a,T-a[i],dp,total);
     int sub = f(i-1,a,T+a[i],dp,total);

     return dp[i][T+total] = sum+sub;

}
    int findTargetSumWays(vector<int>& a, int k) {
        int n = a.size();
       int total = accumulate(a.begin(), a.end(), 0);

        if(abs(k) > total) return 0;

        vector<vector<int>> dp(
            n, vector<int>(2*total+1, -1)
        );
        return f(n-1,a,k,dp,total);
    }
};