class Solution {
public:
    bool winnerSquareGame(int n) {
        vector<int>dp(n+1,0);
        for(int i=0;i<=n;i++){
            for(int j=1;j*j<=n;j++){
                if(dp[i]==0&& i+j*j<=n)dp[i+j*j]=1;
            }
        }
        if(dp[n])return true;
        return false;

        


        
    }
};