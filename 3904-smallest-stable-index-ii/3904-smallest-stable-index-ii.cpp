class Solution {
public:
    int firstStableIndex(vector<int>& a, int k) {
        int n = a.size();

        vector<int> prefixMax(n);
        vector<int> suffixMin(n);

      
        prefixMax[0] = a[0];
        for (int i = 1; i < n; i++) {
            prefixMax[i] = max(prefixMax[i - 1], a[i]);
        }

        suffixMin[n - 1] = a[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffixMin[i] = min(suffixMin[i + 1], a[i]);
        }


        for (int i = 0; i < n; i++) {
            int diff = prefixMax[i] - suffixMin[i];

            if (diff <= k) {
                return i;
            }
        }

        return -1;
    }
};