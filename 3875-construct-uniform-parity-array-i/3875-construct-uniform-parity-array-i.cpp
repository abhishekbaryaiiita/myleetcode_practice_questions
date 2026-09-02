class Solution {
public:
    bool uniformArray(vector<int>& a) {
        int odd =0;
        int even=0;
        for(int i=0;i<a.size();i++){
            if(a[i]%2==0) even++;
            else odd++;
        }
        // if(odd == a.size() && odd > 1 && odd %2==1){
        //     return false;
        // }
        return true;
        
    }
};