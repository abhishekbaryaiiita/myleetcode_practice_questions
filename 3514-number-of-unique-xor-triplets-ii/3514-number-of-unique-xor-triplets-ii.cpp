class Solution {
public:
    int uniqueXorTriplets(vector<int>& a) {
        int n = a.size();
        const int MAXX = 2048;
        vector<bool>pairXor(MAXX,false);
        vector<bool>ans(MAXX,false);
        for(int i=0;i<n;i++){
            for(int j =i;j<n;j++){
                pairXor[a[i] ^ a[j]] = true;
            }
        }

        for(int x =0;x<MAXX;x++){
            if(!pairXor[x])continue;
            for(int v : a){
                ans[x^v] = true;
            }
        }
        int res =0;
        for(bool ok :ans){
            res+=ok;
        }
        return res;

    }
};