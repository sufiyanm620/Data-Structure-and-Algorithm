class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        int m=grid.size();
        int n=grid[0].size();
        vector<int> res(m*n,0);
        int k=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                 res[k]=grid[i][j];
                 k++;
            }
        }
        sort(res.begin(),res.end());
        int p=res[(n*m)/2];
        int ans=0;
        for(int i=0;i<res.size();i++){
             int k=abs(p-res[i]);
             if(k%x!=0) return -1;
              ans+=k/x;
        }
        //  p=res[(n*m+1)/2];
        //  int ans2=0;
        // for(int i=0;i<res.size();i++){
        //      int k=abs(p-res[i]);
        //      if(k%x!=0) return -1;
        //       ans2+=k/x;
        // }
        return ans;
    }
};