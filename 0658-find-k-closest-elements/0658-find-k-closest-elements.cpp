class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int low=0,high=arr.size()-k,mid,dist1,dist2;
        while(low<high){
            mid=low+(high-low)/2;
            dist1=x-arr[mid];
            dist2=arr[mid+k]-x;
            if(dist1>dist2){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return {arr.begin()+low,arr.begin()+low+k};
    }
};