class Solution {
public:
    void dfs(int u,unordered_map<int,vector<int>>& adj,vector<bool> &vis){
        vis[u]=true;
        for(auto &v:adj[u]){
            if(!vis[v]){
                dfs(v,adj,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& graph) {
        int n=graph.size();
        unordered_map<int,vector<int>> adj;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(graph[i][j]==1 && i!=j){
                    adj[i].push_back(j);
                }
            }
        }
        int count=0;
        vector<bool> vis(n,false);
        for(int i=0;i<n;i++){
             if(!vis[i]){
                count++;
                dfs(i,adj,vis);
             }
        }
        return count;

    }
};