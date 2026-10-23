class Solution {
public:
    int sortPermutation(vector<int>& a) {
        int n = a.size();
           int b =0;
        for(int i=0;i<n;i++){
            if(a[i]!=i){
                b = a[i];
            }
        }
        for(int i=0;i<n;i++){
            if(a[i]!=i){
                b &= a[i];
            }
        }
         return b;
    }
};