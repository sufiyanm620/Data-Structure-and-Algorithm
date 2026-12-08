class Solution {
public:
    int minimumAddedCoins(vector<int>& coins, int target) {
        int n=coins.size();
        long long sum=0;
        sort(coins.begin(),coins.end());
        long long j=0;
        int count=0;
        for(long long i=1;i<=target;i++){
              while(j<n&&i==coins[j]){
                 sum+=coins[j];
                 j++;
              }
              if(sum<i){
                  count++;
                  sum+=i;
              }
        }
        return count;
    }
};