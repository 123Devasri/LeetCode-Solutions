class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int sum=INT_MAX,n=nums.size();
        for(int i=0;i<n;i++){
            int news=0;
            for(int j=i;j<n;j++){
                news+=nums[j];
                int len=j-i+1;
                if(len<=r && len>=l && news>0){
                    sum=min(sum,news);
                }
                if(len>=r)break;
            }
        }
       return sum==INT_MAX?-1:sum;
    }
};