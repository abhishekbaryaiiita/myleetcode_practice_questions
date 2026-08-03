class Solution {
public:
    string stoneGameIII(vector<int>& a) {
        int n =a.size();
         vector<int>t(n+1);
         for(int i=n-1;i>=0;i--){
            t[i] = a[i] - t[i+1];
            if(i+2 <= n){
                t[i] = max(t[i],a[i]+a[i+1]-t[i+2]);
            }
            if(i+3 <= n){
                t[i] = max(t[i],a[i]+a[i+1]+a[i+2]-t[i+3]);
            }
         }

         int diff = t[0];
         if(diff > 0){
            return "Alice"; 
         }
         else if(diff < 0){
           return "Bob";
         }
         return "Tie";

    }
};