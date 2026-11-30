class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans;
        int lower=lower_bound(nums.begin(),nums.end(),target)-nums.begin();
        ans.push_back(lower);
        int upper=upper_bound(nums.begin(),nums.end(),target)-nums.begin();
        ans.push_back(upper);
        if(lower==nums.size() || nums[lower]!=target){
            return {-1,-1};
        }
        return {lower,upper-1};
    }
};