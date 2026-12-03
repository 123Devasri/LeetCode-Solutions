class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();int cnt=0;
        for(int i=0;i<m;i++){
            int low=0;
            int high=n-1;
            while(low<=high){
              int mid=(low+high)/2;
              if(grid[i][mid]<0){
                cnt+=1+(high-mid);
                high=mid-1;
              }
              else {
                low=mid+1;
            }
        }
    }
    return cnt;
    }
};