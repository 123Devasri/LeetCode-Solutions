class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp;unordered_set<int>a;
        int n=nums1.size();vector<int>ans;
        for(int i=0;i<n;i++){
            mp[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
            if(mp.find(nums2[i])!=mp.end()) a.insert(nums2[i]);
        }
        //ans=a;
        return {a.begin(),a.end()};
    }
};