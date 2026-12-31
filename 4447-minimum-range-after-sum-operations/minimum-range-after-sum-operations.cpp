class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int> ans;
        ans.push_back(a);
        ans.push_back(b);
        ans.push_back(c);
        sort(ans.begin(),ans.end());
        int diff = ans[2]-ans[0];
        return min(diff,ans[1]);
    }
};