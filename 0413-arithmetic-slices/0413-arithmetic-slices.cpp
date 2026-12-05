class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,0);
        if(n<2)return 0;
        int i=2;int ans=0;
        while(i<n){
           if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]){
               dp[i]=dp[i-1]+1;
           }
           ans+=dp[i];
           i++;
        }
        return ans;
    }
};