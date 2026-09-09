class Solution {
public:
    long long countCommas(long long n) {
        long long  ans=0;
        long long a=1000;
        while(n>=a){
            long long a1=n-a+1;
            ans+=max(0LL,a1);
            a=a*1000;

        }
        return ans;
        
    }
};