class Solution {
public:
    long long maxPoints(vector<int>& t1, vector<int>& t2, int k) {
        int n=t1.size();
        vector<bool> vis(n,false);
        priority_queue<pair<int,int>> pq;
        for(int i=0;i<n;i++){
            int diff=t1[i]-t2[i];
            pq.push({diff,i});
        }
        long long ans=0;
        while(k--){
             auto it=pq.top();
             pq.pop();
             int idx=it.second;
             ans+=t1[idx];
             vis[idx]=true;
        }
        for(int i=0;i<n;i++){
            if(!vis[i]){
                ans+=max(t1[i],t2[i]);
            }
        }
        return ans;
    }
};