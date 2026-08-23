class Solution {
public:
    bool sumGame(string a) {
        int n = a.size();
        int half = n/2;
        
        int sum1 =0,sum2=0;
        int q1 =0,q2=0;
        for(int i=0;i<half;i++){
            if(a[i] == '?')q1++;
            else{
                sum1 +=a[i] -'0';
            }
        }
        for(int i=half;i<n;i++){
            if(a[i] == '?')q2++;
            else{
                sum2 +=a[i] -'0';
            }
        }
        return 2*(sum1-sum2)+9*(q1-q2) !=0;
    }
};