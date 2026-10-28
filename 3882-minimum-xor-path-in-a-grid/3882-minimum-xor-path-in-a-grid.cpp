class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<vector<int>>>v(m,vector<vector<int>>(n,vector<int>(1024,0)));
        v[0][0][grid[0][0]]=1;
        for(int i=0; i<m ; i++){
            for(int j=0; j<n; j++){
                if(i>0){
                    for(int k=0; k<1024; k++){
                        if(v[i-1][j][k])
                    v[i][j][k^grid[i][j]]=1;
                    }
                }
                if(j>0){
                    for(int k=0; k<1024; k++){
                        if(v[i][j-1][k])
                    v[i][j][k^grid[i][j]]=1;
                    }
                }
            }
        }
        for(int i=0; i<1024; i++){
            if(v[m-1][n-1][i]==1)return i;
        }
        return -1;
        
    }
};