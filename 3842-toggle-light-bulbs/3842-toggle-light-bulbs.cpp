class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        int n = b.size();
        map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[b[i]]++;
        }

   vector<int>ans;
        for(auto x : freq){
            if(x.second %2 !=0){
             ans.push_back(x.first);
            }
        }
        sort(ans.begin(),ans.end());

        return ans;
    }
};