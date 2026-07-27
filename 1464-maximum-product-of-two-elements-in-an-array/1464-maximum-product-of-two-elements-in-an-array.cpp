class Solution {
public:
    int maxProduct(vector<int>& a) {
        int n = a.size();
        int ans =-1;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
              ans = max(ans,(a[i]-1)*(a[j]-1));
            }
        }
        return ans;
    }
};