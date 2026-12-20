class Solution {
public:
    int dfs(int node,vector<vector<int>>& adj,vector<int>& visited){
        visited[node]=1;
        int cnt = 1;
        for(int neighbour : adj[node]){
            if(!visited[neighbour]){
                cnt+=dfs(neighbour,adj,visited);
            }
        }
        return cnt;
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> visited(n,0);

        long long sum = 0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                long long size = dfs(i,adj,visited);
                sum+=(1LL*size*(size-1))/2;
            }
        }
        return (1LL*n*(n-1))/2 - sum;
    }
};