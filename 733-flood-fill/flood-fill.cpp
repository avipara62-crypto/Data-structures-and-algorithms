class Solution {
public:
    void dfs(int row,int col,int oldcolor,vector<vector<int>>& image,int color){
        int m = image.size();
        int n = image[0].size();
        if(row<0 || row>=m || col<0 || col>=n || image[row][col] != oldcolor){
            return ;
        }
        image[row][col]=color;
        dfs(row-1,col,oldcolor,image,color);
        dfs(row,col+1,oldcolor,image,color);
        dfs(row+1,col,oldcolor,image,color);
        dfs(row,col-1,oldcolor,image,color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int oldcolor = image[sr][sc];
        if(oldcolor == color) return image;
        dfs(sr,sc,oldcolor,image,color);
        return image;
    }
};