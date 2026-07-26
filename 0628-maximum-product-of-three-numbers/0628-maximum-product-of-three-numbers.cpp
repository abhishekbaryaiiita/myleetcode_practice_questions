class Solution {
public:
    int maximumProduct(vector<int>& a) {
        int n = a.size();
       sort(a.begin(),a.end());
       int fmaxi = a[n-1];
       int smaxi = a[n-2];
       int tmaxi = a[n-3];
       int fmini = a[0];
       int smini = a[1];
       return max(a[n-1]*a[n-2]*a[n-3],a[0]*a[1]*a[n-1]);
    }
};