class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;int n=nums.size(),ans=0;
        long long prevdiff=LLONG_MAX;
        long long prefixsum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        for(int i=0;i<n;i++){
            prefixsum+=nums[i];
            long long leftavg=prefixsum/(i+1);
            long long rightavg=0;
            if(i!=n-1){
                rightavg=(sum-prefixsum)/(n-i-1);
            }
            long long diff=abs(leftavg-rightavg) ;
            if(diff<prevdiff){
                ans=i;prevdiff=diff;
            }
        }
        return ans;
    }
};