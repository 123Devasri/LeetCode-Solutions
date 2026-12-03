class Solution {
public:
    void dfs(vector<vector<char>>&grid,int m,int n,int r,int c,vector<vector<int>>&visited){
       if(r<0||c<0||r>=m||c>=n)return;
       if(visited[r][c]||grid[r][c]=='0')return;
       visited[r][c]=1;
       dfs(grid,m,n,r+1,c,visited);
       dfs(grid,m,n,r-1,c,visited);
       dfs(grid,m,n,r,c+1,visited);
       dfs(grid,m,n,r,c-1,visited);
    }
    int numIslands(vector<vector<char>>& grid) {
        int cnt=0;int m=grid.size(),n=grid[0].size();
        vector<vector<int>>visited(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1'&&!visited[i][j]){
                    cnt++;
                    dfs(grid,m,n,i,j,visited);
                }
            }
        }
        return cnt;
    }
};