class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
      int max_ele=*max_element(nums.begin(),nums.end());
      vector<int>p(max_ele+1,0);
      for(int i=0;i<nums.size();i++){
        p[nums[i]]+=nums[i];
      }
      int prev1=p[0],prev2=0;
      for(int i=1;i<=max_ele;i++){
          int curr=max(prev2+p[i],prev1);
          prev2=prev1;
          prev1=curr;
      }
      return prev1;
    }
};