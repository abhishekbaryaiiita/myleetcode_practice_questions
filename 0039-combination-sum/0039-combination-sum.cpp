class Solution {
public:

void solve(vector<int>&a, int b ,int i, vector<int>&c, vector<vector<int>>&res){
      if(b ==0){
        res.push_back(c);
        return;
      }
      if(i == a.size()){
        return;
      }
      if(a[i] <= b){
        c.push_back(a[i]);
        solve(a,b-a[i],i,c,res);
        c.pop_back();
      }
      solve(a,b,i+1,c,res);
}
    vector<vector<int>> combinationSum(vector<int>& a, int b) {
        sort(a.begin(),a.end());
        vector<int>c;
        vector<vector<int>>res;
        solve(a,b,0,c,res);
        return res;
    }
};