class Solution {
public:
void solve(int k, int n , int i, vector<int>&c, vector<vector<int>>&res){
    if(k ==0 &&n ==0){
        res.push_back(c);
    }
    if(k ==0  || n <=0 || i > 9){
        return;
    }

    c.push_back(i);
    solve(k-1,n-i,i+1,c,res);
    c.pop_back();
    solve(k,n,i+1,c,res);
}
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>c;
        vector<vector<int>>res;
        solve(k,n,1,c,res);
        return res;
    }
};