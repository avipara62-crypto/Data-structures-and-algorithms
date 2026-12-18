class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<int> maxrow(n,0);
        vector<int> maxcol(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                maxrow[i]=max(maxrow[i],grid[i][j]);
                maxcol[j]=max(maxcol[j],grid[i][j]);
            }
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int newheight = min(maxrow[i],maxcol[j]);
                ans += newheight-grid[i][j];
            }
        }
        return ans;
    }
};