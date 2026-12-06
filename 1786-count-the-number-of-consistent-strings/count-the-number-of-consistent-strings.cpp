class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int n = words.size();
        unordered_map<char,int> mp;
        for(int i=0;i<allowed.size();i++){
            mp[allowed[i]]++;
        }
        int cnt = 0;
        for(int i=0;i<n;i++){
            bool flag = true;
            for(int j=0;j<words[i].size();j++){
                if(mp.find(words[i][j])==mp.end()){
                    flag = false;
                    break;
                }
            }
            if(flag == true) cnt++;
        }
        return cnt;
    }
};