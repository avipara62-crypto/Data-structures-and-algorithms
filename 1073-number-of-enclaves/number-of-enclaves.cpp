class Solution {
public:
    void dfs(int row , int col , vector<vector<int>>& grid,vector<vector<int>>& visited){
        int m = grid.size();
        int n = grid[0].size();
        if(row<0 || row>=m || col<0 || col>=n || grid[row][col]==0 || visited[row][col]==1) return ;
        visited[row][col]=1;
        dfs(row-1,col,grid,visited);
        dfs(row,col+1,grid,visited);
        dfs(row+1,col,grid,visited);
        dfs(row,col-1,grid,visited);
    }
    int numEnclaves(vector<vector<int>>& grid) {
       int m = grid.size();
       int n = grid[0].size();
       vector<vector<int>> visited(m,vector<int>(n,0));
       for(int j=0;j<n;j++){
        dfs(0,j,grid,visited);
        dfs(m-1,j,grid,visited);
       }
       for(int i=0;i<m;i++){
        dfs(i,0,grid,visited);
        dfs(i,n-1,grid,visited);
       }
       int cnt = 0;
       for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]==1 && visited[i][j]==0) cnt++;
            }
       }
       return cnt;
    }
};