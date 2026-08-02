class Solution {
public:
    bool stoneGame(vector<int>& a) {
        int n = a.size();
        int s = 0;
        int e = n-1;
        int i=0;
        int alice=0;
        int bob =0;
        while(s <= e){
          if(i%2 ==0){
            //alice ki turn hai
           if(a[s] > a[e]){
            alice +=a[s];
            s++;
           }
           else{
            alice += a[e];
            e--;
           }
          }
         if(i %2 ==1){
            //bob ki turn hai
           if(a[s] > a[e]){
            bob +=a[s];
            s++;
           } 
           else{
            bob+=a[e];
            e--;
           }
         }
        }
        return (alice > bob);
    }
};