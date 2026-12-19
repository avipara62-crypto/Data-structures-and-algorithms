class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string helper = "";
        for(int i=0;i<n;i++){
            string x = words[i];
            helper+=x;
            if(helper == s) return true;
        }
        return false;
    }
};