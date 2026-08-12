class Solution {
public:
    int maxSubarrayLength(vector<int>& a, int k) {
      int n = a.size();
        map<int,int>mp;
        int l =0;
        int ans =0;
      for(int r =0;r<n;r++){
        mp[a[r]]++;
        while(mp[a[r]] >k){
            mp[a[l]]--;
            l++;
        }
        ans = max(ans,r-l+1);
      }
      return ans;
    }
};