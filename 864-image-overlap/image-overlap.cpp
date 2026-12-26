class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        vector<pair<int,int>> p1,p2;
        int m=img1.size();
        int n=img1[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                 if(img1[i][j])
                   p1.push_back({i,j});
                 if(img2[i][j])
                   p2.push_back({i,j});
            }
        }
        map<pair<int,int>,int> diff;
        int ans=0;
        for(int i=0;i<p1.size();i++){
             int x=p1[i].first;
             int y=p1[i].second;
             for(int j=0;j<p2.size();j++){
                  int l=p2[j].first;
                  int k=p2[j].second;
                  int d1=l-x;
                  int d2=k-y;
                  diff[{d1,d2}]++;
                  if(diff[{d1,d2}]>ans)
                    ans=diff[{d1,d2}];
             }
        }
        return ans;

        

    }
};