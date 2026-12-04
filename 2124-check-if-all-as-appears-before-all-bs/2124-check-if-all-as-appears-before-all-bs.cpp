class Solution {
public:
    bool checkString(string s) {
        int i=0,n=s.size()-1;
        while(s[i]=='a')i++;
        while(i<=n){
            if(s[i]=='a'){
                return false;
            }
            i++;
        }
        return true;
    }
};