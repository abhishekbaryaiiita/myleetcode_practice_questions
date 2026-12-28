class Solution {
public:
    int minLights(vector<int>& l) {
       int n = l.size();
       vector<int>diff(n+1,0);
       for(int i=0;i<n;i++){
        if(l[i] > 0){
            int s = max(0,i-l[i]);
            int r  = min(n-1,i+l[i]);
            diff[s]++;
            diff[r+1]--;
        }
       }
         int ans =0,cover =0;
         vector<int>visible(n,0);
         for(int i=0;i<n;i++){
            cover +=diff[i];
            visible[i] = (cover >0);
         }

       
        for (int i = 0; i < n; i++) {
            if (!visible[i]) {
                ans++;
                i += 2;   
            }
        }

        return ans;

    }
};