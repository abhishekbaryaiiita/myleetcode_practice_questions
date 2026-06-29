class Solution {
public:
    double myPow(double x, int n) {
        double res =1.0;
        long long N =n;
        if(N < 0){
            x = 1/x;
            N = -N;
        }
        while(N){
             if(N & 1)res = res*x;
             x = x*x;
             N >>=1;
        }
        return res;
        
    }
};