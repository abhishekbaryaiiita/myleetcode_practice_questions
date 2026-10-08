class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans;
        int i = 0, n = s.size();
        while(i < n && s[i++] == '(') {
            int open = 0;
            while(open != 0 || s[i] == '(') {
                if(s[i] == '(') open++;
                else open--;
                ans.push_back(s[i++]);
            }
            i++;
        }
        return ans;
    }
};