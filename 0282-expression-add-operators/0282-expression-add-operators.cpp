class Solution {
public:

void solve(int i,string num,long long target,string path,vector<string>&res,long long curr, long long prev){
    if(i == num.size()){
        if(curr == target){
        res.push_back(path);
        }
         return;
    }
    long long val =0;
    for(int j =i;j<num.size();j++){
        if(j>i && num[i] == '0')break;
        val  = val *10+(num[j]-'0');
        string s = num.substr(i,j-i+1);
        if(i==0){
            solve(j+1,num,target,s,res,val,val);
        }
        else{
            solve(j+1,num,target,path+"+"+s,res,curr+val,val);
            solve(j+1,num,target,path+"-"+s,res,curr-val,-val);
            solve(j+1,num,target,path+"*"+s,res,curr-prev+prev*val,prev*val);
        }
    }
}
    vector<string> addOperators(string num, int target) {
         vector<string>res;
        solve(0,num,target,"",res,0,0);
        return res;
    }
};