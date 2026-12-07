class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        vector<vector<int>> helper(m,vector<int>(n,0));
        for(int i=0;i<indices.size();i++){
            int ch1 = indices[i][0];
            for(int j=0;j<n;j++){
                helper[ch1][j]++;
            }

            int ch2 = indices[i][1];
            for(int k=0;k<m;k++){
                helper[k][ch2]++;
            }
        }
        int cnt = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(helper[i][j] % 2 != 0) cnt++;
            }
        }
        return cnt;
    }
};