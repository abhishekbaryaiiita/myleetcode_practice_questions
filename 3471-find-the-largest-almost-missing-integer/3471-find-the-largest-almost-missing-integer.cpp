class Solution {
public:
    int largestInteger(vector<int>& a, int k) {
        int ans =-1;
        int n = a.size();
        map<int,int>freq;
          for(int i=0;i<n;i++){
            freq[a[i]]++;
          }
        if(k == 1){
            for(int i=0;i<n;i++){
               if(freq[a[i]] == 1){
                ans = max(ans,a[i]);
               }
            }
        }
        else if(k == n){
            return *max_element(a.begin(),a.end());
        }
        else{
    int first = false;
    int last  = false;
    if(freq[a[0]] == 1){
        first = true;
        ans = a[0];
    }
    if(freq[a[n-1]] ==1){
        last = true;
        ans = a[n-1];
    }
        if(first && last){
            ans = max(a[0],a[n-1]);
        }
        }
   return ans ;
    }
};