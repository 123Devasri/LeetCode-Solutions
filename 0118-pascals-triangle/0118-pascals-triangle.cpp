class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>samp;
        for(int i=0;i<numRows;i++){
            vector<int>sub;
            for(int j=0;j<=i;j++){
                if(j==0||j==i){
                    sub.push_back(1);
                }
                else{
                sub.push_back(samp[i-1][j-1]+samp[i-1][j]);
                }
            }
        samp.push_back(sub);
        }
        return samp;
    }
};