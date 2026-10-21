class Solution {
public:
    void solve(string cur, int n , int k ,vector<string>&res){
        if(n==0 && k ==0){
            res.push_back(cur);
            return;
        }

        if(n>0){
            cur.push_back('(');
            solve(cur,n-1,k+1,res);
            cur.pop_back();
        }
        if(k>0){
            cur.push_back(')');
             solve(cur,n,k-1,res);
            cur.pop_back();
        }

    }
    vector<string> generateParenthesis(int n) {
        vector<string>res;
        solve("",n,0,res);
        return res;
    }
};