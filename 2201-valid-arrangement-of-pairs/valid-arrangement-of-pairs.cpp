class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indegree,outdegree;
        int n = pairs[0].size();
        for(auto &edge : pairs){
                int u = edge[0];
                int v = edge[1];

                adj[u].push_back(v);
                indegree[v]++;
                outdegree[u]++;
        }
        int startNode = pairs[0][0];
        for(auto &it : adj){
            int node = it.first;
            if(outdegree[node]-indegree[node]==1){
                startNode = node;
                break;
            }     
        }
        vector<int> eulerPath;
        stack<int> st;
        st.push(startNode);
        while(!st.empty()){
            int curr = st.top();
            if(!adj[curr].empty()){
                int neighbour = adj[curr].back();
                adj[curr].pop_back();
                st.push(neighbour);
            }else{
                eulerPath.push_back(curr);
                st.pop();
            }
        }
        reverse(eulerPath.begin(),eulerPath.end());
        vector<vector<int>> res;
        for(int i=0;i<eulerPath.size()-1;i++){
            res.push_back({eulerPath[i],eulerPath[i+1]});
        }
        return res;
    }
};