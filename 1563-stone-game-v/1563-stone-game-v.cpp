class Solution {
public:
vector<vector<int>>v;
int dfs(vector<int>&v1, int left, int right){
    if(left==right)return 0;
    if(v[left][right])return v[left][right];
    int sum=0;
    for(int i=left;i<=right;i++)sum+=v1[i];
    int suml=0;
    for(int i=left;i<right;i++){
        suml+=v1[i];
        int sumr=sum-suml;
        if(suml<sumr){

            v[left][right]=max(v[left][right], dfs(v1,left,i)+suml);
        }
        else if(suml>sumr){
            v[left][right]=max(v[left][right], dfs(v1,i+1,right)+sumr);
        }
        else{
            v[left][right]=max(v[left][right], max(dfs(v1,left,i),dfs(v1,i+1,right))+suml);
        }
    }
    return v[left][right];


}

    int stoneGameV(vector<int>& stoneValue) {
        int n=stoneValue.size();
        v.assign(n,vector<int>(n));
        return dfs(stoneValue,0,n-1);
        
    }
};