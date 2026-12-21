class Solution {
public:
    int bfs(int source,int dest, vector<vector<int>>& adj){
        int n = adj.size();
        vector<int> visited(n,0);
        vector<int> dist(n,-1);
        queue<int> q;
        q.push(source);
        visited[source]=1;
        dist[source]=0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            if(node == dest) return dist[node];
            for(int neighbour : adj[node]){
                if(visited[neighbour] == 0){
                    visited[neighbour]=1;
                    dist[neighbour]=dist[node]+1;
                    q.push(neighbour);
                }
            }
        }
        return -1;
    }
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
        vector<vector<int>> adj(n);
        for(int i=0;i<n-1;i++){
            adj[i].push_back(i+1);
        }
        vector<int> ans;
        for(int i=0;i<queries.size();i++){
            int u = queries[i][0];
            int v = queries[i][1];
            adj[u].push_back(v);
            int distance = bfs(0,n-1,adj);
            ans.push_back(distance);
        }
        return ans;

    }
};