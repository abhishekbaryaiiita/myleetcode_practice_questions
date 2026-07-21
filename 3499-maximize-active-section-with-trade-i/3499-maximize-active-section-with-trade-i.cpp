class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        vector<int> zero;
        int ones = 0;

        for (int i = 0; i < s.size();) {
            if (s[i] == '1') {
                ++ones;
                ++i;
            } else {
                int j = i;
                while (j < s.size() && s[j] == '0') ++j;
                zero.push_back(j - i);
                i = j;
            }
        }

        int gain = 0;
        for (int i = 0; i + 1 < zero.size(); ++i)
            gain = max(gain, zero[i] + zero[i + 1]);

        return ones + gain;
    }
};