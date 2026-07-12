class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& a) {
        map<int,int>mp;
        int n = a.size();
        vector<int>b(n);
        for(int i=0;i<n;i++){
            b[i] = a[i];
        }
        sort(b.begin(),b.end());
        int rank =1;
        if(!b.empty()){
        mp[b[0]] = rank;
        }
        for(int i=1;i<n;i++){
            if(b[i] > b[i-1]){
                rank++;
            }
            mp[b[i]] = rank;
        }
           vector<int>ans;
           for(int i=0;i<n;i++){
            ans.push_back(mp[a[i]]);
           }
      return ans;
    }
};