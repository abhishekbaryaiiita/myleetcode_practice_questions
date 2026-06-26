class Solution {
public:
    int countMajoritySubarrays(vector<int>& a, int target) {
        int n = a.size();
        int ans=0;
        for(int i=0;i<n;i++){
            int ct =0;
            for(int j=i;j<n;j++){
                
                 
                    if(a[j] == target)ct++;
                 
                  if(2*ct > j-i+1)ans++;
            }
        }
        return ans ;
    }
};