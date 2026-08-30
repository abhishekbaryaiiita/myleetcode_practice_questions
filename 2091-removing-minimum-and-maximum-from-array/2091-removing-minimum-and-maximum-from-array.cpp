class Solution {
public:
    int minimumDeletions(vector<int>& a) {
        int n = a.size();
        int mini = *min_element(a.begin(),a.end());
        int maxi = *max_element(a.begin(),a.end());
        int minidx =0;
        int maxidx =0;
        for(int i=0;i<n;i++){
            if(a[i] == maxi) maxidx =i;
         
            if(a[i] == mini) minidx =i;
        }
        int l = min(minidx, maxidx);
        int r = max(minidx, maxidx);

        int left = r+1;
        int right = n-l;
        int both = (l+1)+(n-r);
        return min({left,right,both});
    }
};