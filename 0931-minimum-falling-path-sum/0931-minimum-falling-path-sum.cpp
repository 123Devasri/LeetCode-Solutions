class Solution {
public:
    int failpath(int r,int c,vector<vector<int>>&mat,int m,int n,vector<vector<int>>&dp){
        if(c<0||c>=n)return 1e9;
        if(r==m-1)return mat[r][c];
        if(dp[r][c]!=INT_MAX)return dp[r][c];
        int left=failpath(r+1,c-1,mat,m,n,dp);
        int right=failpath(r+1,c,mat,m,n,dp);
        int down=failpath(r+1,c+1,mat,m,n,dp);
        return dp[r][c]=mat[r][c]+min({down,left,right});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size(),n=matrix[0].size();int cnt=INT_MAX;vector<vector<int>>dp(m,vector<int>(n,INT_MAX));
        for(int j=0;j<n;j++){
            cnt=min(cnt,failpath(0,j,matrix,m,n,dp));
         }
        return cnt;
    }
};