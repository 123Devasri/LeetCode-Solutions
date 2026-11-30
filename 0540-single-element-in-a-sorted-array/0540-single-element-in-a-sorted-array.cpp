class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
        int upper=upper_bound(nums.begin(),nums.end(),nums[i])-nums.begin();
        int lower=lower_bound(nums.begin(),nums.end(),nums[i])-nums.begin();
        if(upper-lower==1)return nums[i];
        }
        return 0;
    }
};