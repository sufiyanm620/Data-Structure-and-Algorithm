class Solution {
public:
    long long minimumTime(vector<int>& d, vector<int>& r) {
        long long a=d[0];
        long long b=d[1];
        long long x=r[0];
        long long y=r[1];
        long long ans=LLONG_MAX;
        long long k=lcm(x,y);
        long long l=0;
        long long h=2*(a+b);
        while(l<=h){
             long long mid=l+(h-l)/2;
             long long fir=mid-mid/x;
             long long sec=mid-mid/y;
             long long total=mid-mid/k;
             if(fir>=a&&sec>=b&&total>=(a+b)){
                 ans=mid;
                 h=mid-1;
             }
             else{
                l=mid+1;
             }
        }
        return ans;
    }
};