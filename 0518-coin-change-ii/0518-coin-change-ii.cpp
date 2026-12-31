class Solution {
public:
int f(int i, vector<int>&a,int T,vector<vector<int>>dp){


        if(T == 0) return 1;
        if(T < 0) return 0;

        if(i== 0){
            if(T%a[i] == 0) return 1;
            return 0;
        }
        if(dp[i][T] != -1) return dp[i][T];

        int notTake = f(i-1,a,T,dp);
        int take = f(i,a,T-a[i],dp);

        return dp[i][T] = notTake+take;
}
    int change(int t, vector<int>& a) {
        int n = a.size();
        vector<vector<unsigned long long>>dp(n,vector<unsigned long long>(t+1,0));
        // return f(n-1,a,t,dp);
        //base case;
        for(int T =0;T<=t;T++){
            if(T %a[0] == 0){
                dp[0][T] =1;
            }
        }
        for(int i=0;i<n;i++){
            dp[i][0] =1;
        }
       for(int i=1;i<n;i++){
        for(int T =1;T<=t;T++){
            unsigned long long notTake = dp[i-1][T];
            unsigned long long take =0;
            if(a[i]<= T){
                take = dp[i][T-a[i]];
            }
            dp[i][T] = notTake+take;
        }
       }
        return dp[n-1][t];
    }
};