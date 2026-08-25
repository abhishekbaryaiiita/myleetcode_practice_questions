class Solution {
public:
    int missingMultiple(vector<int>& a, int k) {
        unordered_set<int> st(a.begin(), a.end());

        int x = k;

        while (st.count(x)) {
            x += k;
        }

        return x;
    }
};