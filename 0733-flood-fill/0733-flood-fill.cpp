class Solution {
public:
    void dfs(int oldcol,int newcol,vector<vector<int>>&image,int r,int c,vector<vector<int>>&visited){
         if(r>=image.size()||c>=image[0].size()||r<0||c<0){
            return;
          }
          if(visited[r][c]||image[r][c]!=oldcol){
            return;
          }
          visited[r][c]=1;
          image[r][c]=newcol;
          dfs(oldcol,newcol,image,r+1,c,visited);
          dfs(oldcol,newcol,image,r,c+1,visited);
          dfs(oldcol,newcol,image,r-1,c,visited);
          dfs(oldcol,newcol,image,r,c-1,visited);
          return;
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int oldcol=image[sr][sc];int m=image.size();int n=image[0].size();
        vector<vector<int>>visited(m,vector<int>(n,0));
        dfs(oldcol,color,image,sr,sc,visited);
        return image;
    }
};