class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>ans(n,vector<int>(m,0));
        for(int i=0; i<k;i++){
            for(int j=0;j<n;j++){
                for(int z=0; z<m; z++){
                    if(z<m-1)ans[j][z+1]=grid[j][z];
                    else if(z==m-1)ans[(j+1)%n][0]=grid[j][z];
                }
            }
            grid=ans;
        }
        return grid;
        
    }
};