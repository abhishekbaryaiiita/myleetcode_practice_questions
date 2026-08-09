class Solution {
public:
    int stoneGameII(vector<int>& piles) {
        int n=piles.size();
        if(n==1) return 1;
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        vector<int>suff(n+1,0);
        for(int i=n-1;i>=0;i--)suff[i]=suff[i+1]+piles[i];
        for(int i=0;i<=n;i++){
            dp[i][n]=suff[n];

            
        }
        for(int i=n-1;i>=0;i--){
            for(int j=n-1; j>=1;j--){

                for(int k=1; k<=2*j&&i+k<=n;k++){
                    dp[i][j]=max(dp[i][j],suff[i]-dp[i+k][max(j,k)]);
                }

            }
        }
        return dp[0][1];

        
    }
};