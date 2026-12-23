class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<pair<int,int>>arr;
        for(int i=0;i<n;i++){
            arr.push_back({intervals[i][0],i});
        }
        sort(arr.begin(),arr.end());
        vector<int>ans(n,-1);
        for(int i=0;i<n;i++){
            int target=intervals[i][1];
            int low=0,high=n-1;int res=-1;
            while(low<=high){
                int mid=low+(high-low)/2;
                if(arr[mid].first>=target){
                    res=arr[mid].second;
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
            ans[i]=res;
        }
        return ans;
    }
};