// class Solution {
// public:
//     int countServers(vector<vector<int>>& grid) {
//         int m = grid.size();
//         int n = grid[0].size();
//         vector<vector<int>> visited(m, vector<int>(n, 0));
//         int cnt = 0;
//         for(int i = 0; i < m; i++) {
//             for(int j = 0; j < n; j++) {
//                 if(grid[i][j] == 1) {
//                     for(int k = 0; k < n; k++) {
//                         if(k != j && grid[i][k] == 1) {
//                             visited[i][j] = 1;
//                             visited[i][k] = 1;
//                         }
//                     }
//                     for(int k = 0; k < m; k++) {
//                         if(k != i && grid[k][j] == 1) {

//                             visited[i][j] = 1;
//                             visited[k][j] = 1;
//                         }
//                     }
//                 }
//             }
//         }
//         for(int i = 0; i < m; i++) {
//             for(int j = 0; j < n; j++) {
//                 if(visited[i][j] == 1)
//                     cnt++;
//             }
//         }

//         return cnt;
//     }
// };


class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<int> row(m,0);
        vector<int> col(n,0);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    row[i]++;
                    col[j]++;
                }
            }
        }
        int cnt = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    if(row[i]>1 || col[j]>1) cnt++;
                }
            }
        }
        return cnt;
    }
};
