class Solution {
public:
    long long maximumProduct(vector<int>& nums, int m) {
        long long ans=LLONG_MIN;int n=nums.size();
        vector<int>suMin(n);vector<int>suMax(n);
        suMax[n-1]=nums[n-1];
        suMin[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            suMax[i]=max(nums[i],suMax[i+1]);
            suMin[i]=min(nums[i],suMin[i+1]);
        }
        for(int i=0;i<=n-m;i++){
            int j=i+m-1;
            ans=max(ans,1LL*nums[i]*suMax[j]);
            ans=max(ans,1LL*nums[i]*suMin[j]);
        }
        return ans;
    }
};