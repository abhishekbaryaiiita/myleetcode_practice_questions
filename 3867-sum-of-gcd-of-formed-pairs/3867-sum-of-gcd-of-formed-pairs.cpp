class Solution {
public:
    long long gcdSum(vector<int>& a) {
        int n = a.size();
        vector<int>pre(n);
        int mx = a[0];
        pre[0] = gcd(a[0],mx);
        for(int i=1;i<n;i++){
            mx = max(mx,a[i]);
            pre[i] = gcd(mx,a[i]);
        }
       sort(pre.begin(),pre.end());
       long long ans =0;
       if(n%2 ==0){
        for(int i=0;i<=(n-1)/2;i++){
          ans += gcd(pre[i],pre[n-1-i]);
        }
       }
       else{
        for(int i=0;i<=(n/2)-1;i++){
            ans +=gcd(pre[i],pre[n-1-i]);
        }
       }
       return ans;
    }
};