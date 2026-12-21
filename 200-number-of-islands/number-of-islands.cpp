class Solution {
public:
    void dfs(int row,int col,vector<vector<char>>& grid,vector<vector<int>>& visited){
        int m = grid.size();
        int n = grid[0].size();
        visited[row][col]=1;
        int dr[4]={-1,0,1,0};
        int dc[4]={0,1,0,-1};

        for(int i=0;i<4;i++){
            int newRow = row+dr[i];
            int newCol = col+dc[i];

            if(newRow>=0 && newRow<m && newCol>=0 && newCol<n && grid[newRow][newCol]=='1'&&visited[newRow][newCol]==0){
                dfs(newRow,newCol,grid,visited);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int cnt = 0;
        vector<vector<int>> visited(grid.size(),vector<int>(grid[0].size(),0));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1' && visited[i][j]==0){
                    cnt++;
                    dfs(i,j,grid,visited);
                }
            }
        }
        return cnt;
    }
};