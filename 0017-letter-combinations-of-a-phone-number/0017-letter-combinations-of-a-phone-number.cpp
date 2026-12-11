class Solution {
public:
       vector<string>ans;
       vector<string>letters={
       "",
       "",
       "abc",
       "def",
       "ghi",
       "jkl",
       "mno",
       "pqrs",
       "tuv",
       "wxyz"
       };

     void solve(string &digits,int i,string &current){
        if(i == digits.size()){
            ans.push_back(current);
            return;
        }

         string possible = letters[digits[i]-'0'];
         for(char ch : possible){
            current.push_back(ch);
            solve(digits,i+1,current);
            current.pop_back();
         }
     }


    vector<string> letterCombinations(string digits) {
        if(digits.empty()){
            return{};
        }
        string current="";
        solve(digits,0,current);
        return ans;
    }
};