class Solution {
public:
int f(int i ,vector<int>&a,int T){
     if(i == 0){
        if(T == 0 && a[0] == 0) return 2;
        if(T-a[0] == 0 || T+a[0] == 0) return 1;
        return 0;
     }
     int sum = f(i-1,a,T-a[i]);
     int sub = f(i-1,a,T+a[i]);

     return sum+sub;

}
    int findTargetSumWays(vector<int>& a, int k) {
        int n = a.size();
        return f(n-1,a,k);
    }
};