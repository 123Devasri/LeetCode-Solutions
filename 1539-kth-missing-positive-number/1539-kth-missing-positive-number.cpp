class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int i=0,j=1;
        while(i<arr.size()){
            if(arr[i]==j){
                i++;
            }
            else {
                k--;
                if(k==0)return j;
            }
            j++;
        }
        while(k>0){
            k--;
            j++;
        }
        return j-1;
    }
};