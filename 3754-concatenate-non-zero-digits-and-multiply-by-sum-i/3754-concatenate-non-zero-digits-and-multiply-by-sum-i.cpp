class Solution {
public:
    long long sumAndMultiply(int n) {
        string ans = "";
        string s = to_string(n);
        long long sum =0;
        for(int i=0;i<s.size();i++){
            if(s[i] != '0'){
                ans +=s[i];
            }
           sum += (s[i]-'0');
        }
        if(ans.empty())return 0;
        long long m = stoll(ans);
        return m*sum;
    }
};