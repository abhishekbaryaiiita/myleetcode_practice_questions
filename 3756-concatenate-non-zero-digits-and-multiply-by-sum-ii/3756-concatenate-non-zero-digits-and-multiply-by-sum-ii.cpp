class Solution {
public:
    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {
        int n=s.size();
        long long m=1000000007;
        vector<long long>p(n+1,1);
        for(int i=1; i<=n; i++){
            p[i]=(p[i-1]*10)%m;
        }
        vector<long long>count(n+1,0),pref(n+1,0),val(n+1,0);
        for(int i=0;i<n;i++){
            long long d= s[i]-'0';
            if(d!=0){
                count[i+1]=(count[i]+1)%m;
                pref[i+1]=(pref[i]+d)%m;
                val[i+1]=(val[i]*10+d)%m;
            }
            else{
                count[i+1]=count[i];
                pref[i+1]=(pref[i]+d)%m;
                val[i+1]=(val[i])%m;
                

            }

        }
        int n1=queries.size();
        vector<int>ans(n1);
        for(int i=0;i<n1;i++){
            int l=queries[i][0];
            int r=queries[i][1];
            long long a= count[r+1]-count[l];
            long long sum = pref[r+1]-pref[l];
            long long b= ((val[r+1] -(val[l]*p[a])%m)%m +m)%m;
            ans[i]=(sum*b)%m;
        }
        return ans;

        
    }
};