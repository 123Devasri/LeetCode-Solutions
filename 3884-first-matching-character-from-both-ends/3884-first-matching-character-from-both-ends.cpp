class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=INT_MAX,left=0,right=s.size()-1;
        while(left<=right){
           if(s[left]==s[right]){
                i=min(left,i);
           }
           left++;right--;
        }
        i=(i==INT_MAX)?-1:i;
        return i;
    }
};