class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string t="";int cnt=0;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='-')continue;
            if(k==cnt){
                t+='-';cnt=0;
            }
            t+=toupper(s[i]);
            cnt++;
        }
        reverse(t.begin(),t.end());
        return t;
    }
};