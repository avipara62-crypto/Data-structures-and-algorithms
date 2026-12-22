class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> freq(26,0);
        for(int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        int distinct = 0;
        for(int i=0;i<26;i++){
            if(freq[i]!=0) distinct++;
        }
        if(distinct <= k) return 0;
        sort(freq.begin(),freq.end());
        int ans = 0;
        for(int i=0;i<26;i++){
            if(freq[i]==0) continue;
            if(distinct > k){
                ans+=freq[i];
                distinct--;
            }
            else{
                break;
            }
        }
        return ans;
    }
};