class Solution {
public:
    int dfs(int row,int col,vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        if(row<0 || row>=m|| col<0 || col>=n || grid[row][col]==0) return 1;
        if(grid[row][col]==2) return 0;
        grid[row][col]=2;
        int ans = 0;
        ans+=dfs(row-1,col,grid);
        ans+=dfs(row,col+1,grid);
        ans+=dfs(row+1,col,grid);
        ans+=dfs(row,col-1,grid);
        return ans;

    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    return dfs(i,j,grid);
                }
            }
        }
        return 0;
    }
};