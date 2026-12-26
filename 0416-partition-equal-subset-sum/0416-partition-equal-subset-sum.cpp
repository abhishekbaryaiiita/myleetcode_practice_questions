class Solution {
public:

bool f(int i,vector<int>&a,int target,int n ,int x,vector<vector<int>>&dp){
    if( x == target){
        return true;
    }
    if(i == n || x > target) return false;

    if(dp[i][x] !=-1)return dp[i][x];
    // pick
    if(f(i+1,a,target,n,x+a[i],dp))return dp[i][x]=true;

   // chodo
   if(f(i+1,a,target,n,x,dp)) return dp[i][x]=true;

   return dp[i][x] = false;
}
    bool canPartition(vector<int>& a) {
        
        int n = a.size();
        int sum=0;
        for(int i=0;i<n;i++){
           sum+=a[i];
        }
        int target = sum/2;
        if(sum%2 !=0)return false;
        vector<vector<bool>>dp(n+1,vector<bool>(target+1,false));
    //    return f(0,a,target,n,0,dp);
        for(int i=0;i<=n;i++){
            dp[i][target] = true;
        }

        for(int i =n-1;i>=0;i--){
            for(int x = target-1; x >=0;x--){
                bool pick = false;

                if(x+ a[i] <= target){
                    pick = dp[i+1][x+a[i]];
                }

                bool chhod = dp[i+1][x];

                dp[i][x] = pick || chhod;
            }
        }
          return dp[0][0];
    }
};