class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        int m=wall.size();int max_ele=0;
        map<long long,int>mp;
        for(int i=0;i<m;i++){
            long long sum=0;
            for(int j=0;j<wall[i].size()-1;j++){
                sum+=wall[i][j];
                mp[sum]++;
                max_ele=max(max_ele,mp[sum]);
            }
        }
        return m-max_ele;
    }
};