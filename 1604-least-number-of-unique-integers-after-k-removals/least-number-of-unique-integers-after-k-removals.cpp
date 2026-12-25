class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        int n=arr.size();
        unordered_map<int,int> freq;
        for(int x : arr) freq[x]++;
        vector<int> res;
        for(auto &it:freq) res.push_back(it.second);
        sort(res.begin(),res.end());
        int m = res.size();
        int i=0;
         int ans=0;
        while(i<m&&k-res[i]>=0){
                k-=res[i];
                ans++;
                i++;
        }
        return m-ans;
          
    }
};