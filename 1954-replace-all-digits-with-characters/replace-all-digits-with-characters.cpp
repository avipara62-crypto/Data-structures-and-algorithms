class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i=1;i<n;i+=2){
            int ascii = (int)s[i-1];
            ascii+=(s[i]-'0');
            s[i]=(char)ascii;
        }
        return s;
    }
};