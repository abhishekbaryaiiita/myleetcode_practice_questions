class Solution {
public:
int MOD = 1e9+7;

    int numSubseq(vector<int>& a, int target) {
        sort(a.begin(),a.end());
        int n = a.size();
        vector<int>dp(n,1);
        for(int i=1;i<n;i++){
            dp[i] = (dp[i-1]*2LL)%MOD;
        }
        int l =0,r =n-1;
        
           long long ans =0;
           while(l<=r){
            if(a[l]+a[r]<=target){
                ans = (ans +dp[r-l])%MOD;
                l++;
            }
            else{
                r--;
            }
           }
           return ans ;
    }
};