class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int src, int d) {
        unordered_map<int,vector<int>> adj;
        for(auto &it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        queue<int> que;
        que.push(src);
        vector<bool> vis(n,false);
        vis[src]=true;
        while(!que.empty()){
             auto u=que.front();
             que.pop();
             if(u==d) return true;
             for(auto &v:adj[u]){
                 if(!vis[v]){
                    vis[v]=true;
                    que.push(v);
                 }
             }
        }
        return false;
    }
};