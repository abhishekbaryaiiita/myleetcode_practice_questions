class Solution {
public:
    int uniqueXorTriplets(vector<int>& a) {
       int n = a.size();
       if(n<=2)return n;
       int bits = 32-__builtin_clz(n);
       return 1 << bits;
    }
};