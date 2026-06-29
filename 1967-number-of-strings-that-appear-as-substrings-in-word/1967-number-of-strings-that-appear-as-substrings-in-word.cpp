class Solution {
public:
    int numOfStrings(vector<string>& a, string b) {
          int n= a.size();
          int ans=0;
          for(int i=0;i<n;i++){
            if(b.contains(a[i])){
                 ans++;
            }
          }
            return ans;
    }
};