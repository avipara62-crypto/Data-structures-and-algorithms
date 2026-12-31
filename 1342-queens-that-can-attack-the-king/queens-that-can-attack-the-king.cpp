class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens, vector<int>& king) {

        vector<vector<bool>> isqueen(8,vector<bool>(8,0));
        for(int i=0;i<queens.size();i++){
            isqueen[queens[i][0]][queens[i][1]]=1;
        }
        vector<vector<int>> ans;
        int dr[8] = {-1,-1,-1,0,0,1,1,1};
        int dc[8] = {-1,0,1,-1,1,-1,0,1};

        for(int k=0;k<8;k++){
            int newrow = king[0]+dr[k];
            int newcol = king[1]+dc[k];
            while(newrow>=0 && newrow<8 && newcol>=0 && newcol<8){
                if(isqueen[newrow][newcol]==1){
                    ans.push_back({newrow,newcol});
                    break;
                }
                newrow+=dr[k];
                newcol+=dc[k];
            }
        }
        return ans;
    }
};