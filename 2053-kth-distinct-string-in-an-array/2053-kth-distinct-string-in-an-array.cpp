class Solution {
public:
    string kthDistinct(vector<string>& a, int k) {
        int n = a.size();

        unordered_map<string,int>freq;
        for(int i=0;i<n;i++){
            freq[a[i]]++;
        }

        vector<string>ans;
        for(int i=0;i<n;i++){
            if(freq[a[i]] == 1){
                ans.push_back(a[i]);
            }
        }
        if(ans.size() < k) return "";

        return ans[k-1];

    }
};