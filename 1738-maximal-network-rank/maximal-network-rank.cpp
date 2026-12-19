class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        vector<vector<int>> adj(n);
        for(int i=0;i<roads.size();i++){
            int u = roads[i][0];
            int v = roads[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> degree(n);
        for(int i=0;i<adj.size();i++){
            degree[i] = adj[i].size();
        }
        int ans = INT_MIN;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                bool connected=false;
                for(int x : adj[i]){
                    if(x==j){
                        connected = true;
                        break;
                    }
                }
                    int rank = degree[i]+degree[j];
                    if(connected) rank--;
                    ans= max(ans,rank);
            }
        }
        return ans;
    }
};