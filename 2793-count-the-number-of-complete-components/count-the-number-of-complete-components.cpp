class Solution {
public:
    void dfs(int node , int& edge, int& vertices,vector<vector<int>>& adj,vector<int>& vis){
        vis[node]=1;
        vertices++;
        edge+=adj[node].size();
        for(int neighbour : adj[node]){
            if(vis[neighbour]==0){
                dfs(neighbour,edge,vertices,adj,vis);
            }
        }
    }
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> vis(n,0);
        int cnt = 0;
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                int vertices = 0;
                int edge = 0;
                dfs(i,edge,vertices,adj,vis);
                edge = edge/2;
                if(edge == (vertices*(vertices-1))/2) cnt++;
            }
        }
        return cnt;

    }
};