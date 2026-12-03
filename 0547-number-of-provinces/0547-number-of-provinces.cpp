class Solution {
public:
    void dfs(vector<vector<int>>&grid,int m,vector<int>&visited){
        visited[m]=1;
        for(int i=0;i<grid.size();i++){
            if(grid[m][i]==1&&!visited[i]){
            dfs(grid,i,visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int m=isConnected.size();
        int cnt=0;vector<int>visited(m);
        for(int i=0;i<m;i++){
                if(!visited[i]){
                    cnt++;
                    dfs(isConnected,i,visited);
                }
        }
        return cnt;
    }
};