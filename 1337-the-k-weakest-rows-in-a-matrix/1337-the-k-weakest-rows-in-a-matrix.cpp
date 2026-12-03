class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int m=mat.size(),n=mat[0].size();
        vector<pair<int,int>>p(m);vector<int>ans;
        for(int i=0;i<m;i++){
            p[i].first=i;
            for(int j=0;j<n;j++){
                if(mat[i][j]==0)break;
                p[i].second++;
            }
        }
        sort(p.begin(),p.end(),[](auto &a,auto &b){
            if(a.second==b.second){
                return a.first<b.first;
            }
            return a.second<b.second;
        });
        for(int i=0;i<k;i++){
            ans.push_back(p[i].first);
        }
        return ans;
    }
};