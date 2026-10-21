class Solution {
public:
    int minOperations(string s) {
        int n=s.size();
        string t=s;
        sort(t.begin(),t.end());
        if(s==t)return 0;
        if(n==2)return -1;
        if(s[0]==t[0])return 1;
        if(s[n-1]==t[n-1])return 1;
        for(int i=1; i<n-1; i++){
            if(s[i]==t[0]|| s[i]==t[n-1])return 2;
        }
        return 3;
        map<char,int>mpps;
        map<char,int>mppt;
        for(int i=0; i<n-1; i++){
            
            mpps[s[i]]++;
            mppt[t[i]]++;
            int flag=0;
            for(auto it : mpps){
                if(it.second!=mppt[it.first]){
                    flag=1;
                    break;
                }
            }
            if(flag==0)
            return 2;

        }
        map<char,int>mpps1;
        map<char,int>mppt1;
        for(int i=n-1; i>0; i--){
            
            mpps1[s[i]]++;
            mppt1[t[i]]++;
            int flag=0;
            for(auto it : mpps1){
                if(it.second!=mppt1[it.first]){
                    flag=1;
                    break;
                }
            }
            if(flag==0)
            return 2;

        }
        return 3;
        
    }
};