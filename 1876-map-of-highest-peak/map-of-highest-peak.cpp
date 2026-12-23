class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int m = isWater.size();
        int n = isWater[0].size();
        vector<vector<int>> dist(m,vector<int>(n,-1));
        queue<pair<int,int>> q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(isWater[i][j]==1){
                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }
        int dr[4]={-1,0,1,0};
        int dc[4]={0,1,0,-1};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int newrow = row+dr[i];
                int newcol = col+dc[i];
                if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && dist[newrow][newcol]==-1) {
                dist[newrow][newcol]=dist[row][col]+1;
                q.push({newrow,newcol});
            }
            }
        }
        return dist;
    }
};


