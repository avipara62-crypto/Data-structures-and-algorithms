class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<pair<int,int>,int>> q;
        int fresh = 0, ans= 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                }
                if(grid[i][j]==1) fresh++;
            }
        }
        int dr[4]={-1,0,1,0};
        int dc[4]={0,1,0,-1};
        while(!q.empty()){
            int row = q.front().first.first;
            int col = q.front().first.second;
            int time = q.front().second;
            q.pop();
            ans = max(ans,time);
            for(int i=0;i<4;i++){
                int newrow = row+dr[i];
                int newcol = col+dc[i];
                if(newrow>=0 && newrow<m && newcol >=0 &&newcol<n &&grid[newrow][newcol]==1){
                    grid[newrow][newcol]=2;
                    fresh--;
                    q.push({{newrow,newcol},time+1});
                }
            }
        }
        if(fresh>0) return -1;
        return ans;
    }
};