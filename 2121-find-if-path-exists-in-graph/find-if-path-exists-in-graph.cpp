// class Solution {
// public:
//     bool dfs(int source , int destination , vector<vector<int>>& adj,vector<int>& visited){
//         if(source == destination) return true;
//         visited[source]=1;
//         for(auto it : adj[source]){
//             if(visited[it]==0){
//                 if(dfs(it,destination,adj,visited)) return true;
//             }
//         }
//         return false;
//     }
//     bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
//         vector<int> visited(n,0);
//         vector<vector<int>> adj(n);
//         for(auto it :  edges){
//             int u = it[0];
//             int v = it[1];
//             adj[u].push_back(v);
//             adj[v].push_back(u);
//         }
//         return dfs(source,destination,adj,visited);
//     }
// };





class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> vis(n,0);
        queue<int> q;
        q.push(source);
        vis[source]=1;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            if(node==destination) return true;
            for(int neighbour : adj[node]){
                if(vis[neighbour]==0){
                    vis[neighbour]=1;
                    q.push(neighbour);
                }
            }
        }
        return false;
    }
};