class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<vector<int>> adj(n+1);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> degree(n+1,0);
        for(int i=1;i<=n;i++){
            degree[i]=adj[i].size();
            if(degree[i]==n-1) return i;
        }
        return -1;
    }
};