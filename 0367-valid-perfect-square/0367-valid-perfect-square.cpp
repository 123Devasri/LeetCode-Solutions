class Solution {
public:
    bool isPerfectSquare(int num) {
        int low=0,high=num/2;
        if(num==1)return true;
        while(low<=high){
          int mid=(low+high)/2;
          long long square = 1LL*mid*mid;
          if(square<num){
            low=mid+1;
          }
          else if(square>num){
            high=mid-1;
          }
          else{
            return true;
          }
        }
        return false;
    }
};