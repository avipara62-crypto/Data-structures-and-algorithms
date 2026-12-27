class Solution {
public:
    bool dfs(int row,int col,vector<vector<int>>& grid1,vector<vector<int>>& grid2){
        int m = grid1.size();
        int n = grid1[0].size();
        if(row<0 || row>=m || col<0 || col>=n || grid2[row][col]==0) return true;
        bool valid = true;
        if(grid1[row][col]==0) valid = false;
        grid2[row][col]=0;

        bool up = dfs(row-1,col,grid1,grid2);
        bool right = dfs(row,col+1,grid1,grid2);
        bool down = dfs(row+1,col,grid1,grid2);
        bool left = dfs(row,col-1,grid1,grid2);

        return valid && up && right && down && left;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m = grid1.size();
        int n = grid1[0].size();
        int cnt = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid2[i][j]==1){
                    if(dfs(i,j,grid1,grid2)) cnt++;
                }
            }
        }
        return cnt;
    }
};