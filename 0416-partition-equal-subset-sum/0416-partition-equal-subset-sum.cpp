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
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
       return f(0,a,target,n,0,dp);
    }
};