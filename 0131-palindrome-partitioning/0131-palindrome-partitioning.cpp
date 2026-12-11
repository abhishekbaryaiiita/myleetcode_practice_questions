class Solution {
public:

bool isPalindrome(string s,int l,int r){
    while(l<r){
        if(s[l] !=s[r])return false;
        l++;
        r--;
        
    }
    return true;
}
  void solve(int i,string s, vector<string>&c,vector<vector<string>>&res){
     if(i == s.size()){
        res.push_back(c);
        return;
     }

     for(int j =i;j<s.size();j++){
        if(isPalindrome(s,i,j)){
            c.push_back(s.substr(i,j-i+1));
            solve(j+1,s,c,res);
            c.pop_back();
        }
     }
  }
    vector<vector<string>> partition(string s) {
          vector<string>c;
          vector<vector<string>>res;
          solve(0,s,c,res);
        return res;
    }
};