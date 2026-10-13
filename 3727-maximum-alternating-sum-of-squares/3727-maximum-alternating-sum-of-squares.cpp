class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs((long long)a) > abs((long long)b);
        });

        long long ans = 0;
        int positive = (n + 1) / 2;

        for (int i = 0; i < n; i++) {
            long long x = nums[i];
            long long sq = x * x;

            if (i < positive) {
                ans += sq;
            } else {
                ans -= sq;
            }
        }

        return ans;
    }
};