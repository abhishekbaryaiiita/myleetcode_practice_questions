class Solution {
public:
    int findGCD(vector<int>& a) {
        int mini = *min_element(a.begin(),a.end());
        int maxi = *max_element(a.begin(),a.end());
        return gcd(mini,maxi);
    }
};