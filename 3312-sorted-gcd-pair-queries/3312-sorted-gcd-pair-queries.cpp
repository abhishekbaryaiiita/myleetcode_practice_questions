class Solution {
public:
    vector<int> gcdValues(vector<int>& nums, vector<long long>& queries) {
        int mx = *max_element(nums.begin(), nums.end());

        vector<int> freq(mx + 1);
        for (int x : nums) freq[x]++;

        vector<long long> cnt(mx + 1), pairs(mx + 1);

        // count numbers divisible by i
        for (int i = 1; i <= mx; i++) {
            for (int j = i; j <= mx; j += i) {
                cnt[i] += freq[j];
            }
        }

        // count pairs having gcd exactly i
        for (int i = mx; i >= 1; i--) {
            pairs[i] = cnt[i] * (cnt[i] - 1) / 2;
            for (int j = 2 * i; j <= mx; j += i) {
                pairs[i] -= pairs[j];
            }
        }

        vector<long long> pref(mx + 1);
        for (int i = 1; i <= mx; i++) {
            pref[i] = pref[i - 1] + pairs[i];
        }

        vector<int> ans;
        for (long long q : queries) {
            ans.push_back(
                lower_bound(pref.begin() + 1, pref.end(), q + 1) - pref.begin()
            );
        }

        return ans;
    }
};