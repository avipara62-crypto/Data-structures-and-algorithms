class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        vector<int> degree(n,0);
        for(int i=0;i<roads.size();i++){
            degree[roads[i][0]]++;
            degree[roads[i][1]]++;
        }
        sort(degree.rbegin(),degree.rend());
        long long ans = 0;
        for(int i=0;i<n;i++){
            ans+=(1LL*degree[i]*(n-i));
        }
        return ans;
    }
};