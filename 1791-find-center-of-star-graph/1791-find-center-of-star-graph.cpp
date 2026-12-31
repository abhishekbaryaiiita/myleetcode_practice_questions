class Solution {
public:
    int findCenter(vector<vector<int>>& a) {
        int n = a.size();
        map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[a[i][0]]++;
            freq[a[i][1]]++;
        }
        int maxi = INT_MIN;
        int ans =0;
        for(auto it : freq){
            if(it.second > maxi){
                maxi = it.second;
                ans = it.first;
            }
        }

        return ans;
    }
};