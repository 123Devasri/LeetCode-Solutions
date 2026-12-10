class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int old=operations[i][0];
            int newv=operations[i][1];
            int idx=mp[old];
            nums[idx]=newv;
            mp.erase(old);
            mp[newv]=idx;
        }
        return nums;
    }
};