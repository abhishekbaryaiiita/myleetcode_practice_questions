class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
       int n=s.size();
        if(n==1){
            if(s[0]<=target[0])return "";
            else if(s[0]>target[0])return s;
        }
        map<char,int>mpp;
        for(int i=0;i<n;i++)mpp[s[i]]++;
        int maxi=0;
        for(int i=0;i<n;i++){
            if(mpp[target[i]]>0){
                mpp[target[i]]--;
                maxi++;
            }else{
                break;
            }
        }
        string ans="";
        bool flag=false;
        int idx=-1;
        char c;
        int start=(maxi==n)?n-1:maxi;
        if(maxi==n)mpp[target[n-1]]++;
        for(int i=start;i>=0;i--){
            for(char j=target[i]+1;j<='z';j++){
                if(mpp[j]>0){
                    mpp[j]--;
                    c=j;
                    idx=i;
                    flag=true;
                    break;
                }
            }
            if(flag)break;
            if(i>0)mpp[target[i-1]]++;
        }
        if(flag==false)return ans;
        else{
            for(int i=0;i<idx;i++)ans+=target[i];
            ans+=c;
            for(auto it:mpp){
                for(int i=0;i<it.second;i++){
                    ans+=it.first;
                }
            }
            return ans;
        }
        return ans;

        


        
    }
};