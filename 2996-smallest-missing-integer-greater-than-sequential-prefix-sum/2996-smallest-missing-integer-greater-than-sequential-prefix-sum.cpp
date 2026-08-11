class Solution {
public:
    int missingInteger(vector<int>& a){ unordered_set<int> st(a.begin(), a.end());
        int n  = a.size();
        int sum =a[0];
        for(int i=1;i<n;i++){
            if(a[i] == (a[i-1]+1))sum+=a[i];
            else{
                break;
            }
        }
           while(st.count(sum)){
            sum++;
           }
        return sum;
    }
};