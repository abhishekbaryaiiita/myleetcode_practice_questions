class Solution {
public:
    vector<int> findMissingElements(vector<int>& a) {
        int n =a.size();
        int e = *max_element(a.begin(),a.end());
        int s = *min_element(a.begin(),a.end());
        sort(a.begin(),a.end());
        vector<int>ans;
        for(int i =s;i<=e;i++){
            auto it = find(a.begin(),a.end(),i);
            if(it == a.end()){
                ans.push_back(i);
            }
        }
        return ans;
    }
};