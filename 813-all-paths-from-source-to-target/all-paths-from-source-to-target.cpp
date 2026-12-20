class Solution {
public:
    void dfs(int source,int destination, vector<vector<int>>& graph,vector<int>& visited,vector<int>& path,vector<vector<int>>& ans){
        visited[source]=1;
        path.push_back(source);
        if(source == destination){
            ans.push_back(path);
        }
        else{
            for(int neighbour : graph[source]){
                if(!visited[neighbour]){
                    dfs(neighbour,destination,graph,visited,path,ans);
                }
            }
        }
        path.pop_back();
        visited[source]=0;
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> visited(n);
        vector<int> path;
        vector<vector<int>> ans;
        dfs(0,n-1,graph,visited,path,ans);
        return ans;
    }
};