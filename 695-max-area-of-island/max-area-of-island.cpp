class Solution {
public:
    int dfs(int row,int col,vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        if(row<0 || row>=m || col<0 || col>=n || grid[row][col]==0) return 0;
        grid[row][col]=0;
        int area = 1;
        area += dfs(row-1,col,grid);
        area += dfs(row,col+1,grid);
        area += dfs(row+1,col,grid);
        area += dfs(row,col-1,grid);

        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int maxi = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int area = dfs(i,j,grid);
                    maxi = max(area,maxi);
                }
            }
        }
        return maxi;
    }
};