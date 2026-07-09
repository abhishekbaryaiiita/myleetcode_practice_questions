class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& a, vector<int>& b) {
        int m = a.size();
        int n = b.size();
        vector<int>ans;
        vector<int>c(n,-1);
        for(int i=0;i<n;i++){
            int digit = b[i];
              for(int j=i+1;j<n;j++){
               if(b[j] > b[i]){
                c[i] = b[j];
                break;
               }
              }
        }
        
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(a[i] == b[j]){
                    ans.push_back(c[j]);
                }
            }
        }
        return ans;
    }
};