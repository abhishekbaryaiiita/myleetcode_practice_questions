class Solution {
public:
    bool uniformArray(vector<int>& a) {
        int odd = 0;
        int even =0;
        int mineven = INT_MAX;
        int minodd = INT_MAX;
        
        for(int i=0;i<a.size();i++){
            if(a[i]%2==0){
                even++;
                mineven = min(mineven,a[i]);
            }
            else odd++;
            minodd= min(minodd,a[i]);
        }
       
    if(odd == a.size()) return true;
        if(even == a.size()) return true;
        // if(odd >=2) return true;
        if(odd >=1 && minodd < mineven) return true;
         return false;
    }
    
};