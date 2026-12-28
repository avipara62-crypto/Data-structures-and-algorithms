class Solution {
public:
    void dfs(int row,int col,vector<vector<char>>& board,vector<vector<int>>& vis){
        int m = board.size();
        int n = board[0].size();
        if(row<0 || row>=m || col<0 || col>=n || board[row][col]=='.' || vis[row][col]==1) return ;
        vis[row][col]=1;

        dfs(row-1,col,board,vis);
        dfs(row,col+1,board,vis);
        dfs(row+1,col,board,vis);
        dfs(row,col-1,board,vis);
    }
    int countBattleships(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        int cnt = 0;
        vector<vector<int>> vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='X'&&vis[i][j]==0){
                    cnt++;
                    dfs(i,j,board,vis);
                }
            }
        }
        return cnt;
    }
};