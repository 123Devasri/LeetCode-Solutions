class Solution {
public:
    string longestPalindrome(string s) {
        int start=0,maxlen=0;
        for(int i=0;i<s.size();i++){
            int left=i,right=i;
            while(left>=0 && right<s.size()&&s[left]==s[right]){
                if(right-left+1>maxlen){
                    start=left;
                    maxlen=right-left+1;
                }
                right++;left--;
            }
            left=i;right=i+1;
            while(left>=0 && right<s.size()&&s[left]==s[right]){
                if(right-left+1>maxlen){
                    start=left;
                    maxlen=right-left+1;
                }
                right++;left--;
            }
        }
        return s.substr(start,maxlen);
    }
};