class Solution {
public:

  bool isSafe(int frow, int fcol, vector<string>&board,int n){
         int row = frow;
         int col = fcol;
      
      while(row>=0 && col >=0){
        if(board[row][col] == 'Q') return false;
        row--;
        col--;
      }
   
       row = frow;
       col = fcol;
      while(col>=0){
        if(board[row][col] == 'Q') return false;
        col--;
      }
         
         row = frow;
         col = fcol;
      while(row < n && col>=0){
        if(board[row][col] == 'Q')return false;
        row++;
        col--;
      }

      return true;
  }

  void solve(int n ,int i, vector<string>&board, vector<vector<string>>&ans){
    if(i == n){
        ans.push_back(board);
        return;
    }

    for(int row =0;row<n;row++){
        if(isSafe(row,i,board,n)){
            board[row][i] = 'Q';
            solve(n,i+1,board,ans);
            board[row][i] = '.';
        }
    }
  }
    vector<vector<string>> solveNQueens(int n) {
        vector<string>board(n);
        vector<vector<string>>ans;
        string s(n, '.');
        for(int i=0;i<n;i++){
            board[i] = s;
        }
        solve(n,0,board,ans);
        return ans;
    }
};