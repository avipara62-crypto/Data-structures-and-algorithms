class Solution {
public:
    int dfs(int row,int col,vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        if(row<0 || row>=m || col<0 || col>=n || grid[row][col]==0) return 0;
        int sum = grid[row][col];
        grid[row][col]=0;
        sum += dfs(row-1,col,grid);
        sum += dfs(row,col+1,grid);
        sum += dfs(row+1,col,grid);
        sum += dfs(row,col-1,grid);

        return sum;
    }
    int findMaxFish(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]>0){
                    int sum = dfs(i,j,grid);
                    ans=max(ans,sum);
                }
            }
        }
        return ans;
    }
};