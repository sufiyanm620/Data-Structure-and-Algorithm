class Solution {
public:
    typedef long long ll;
    long long minSum(vector<int>& nums1, vector<int>& nums2) {
        ll ans=0;
        ll sum1=0;
        ll sum2=0;
        int m=nums1.size();
        int n=nums2.size();
        int count1=0;
        int count2=0;
        for(int i=0;i<m;i++){
              sum1+=nums1[i];
              if(nums1[i]==0) count1++;
        }
        for(int j=0;j<n;j++){
            sum2+=nums2[j];
            if(nums2[j]==0) count2++;
        }
        sum1+=count1;
        sum2+=count2;
        if(sum1<sum2&&count1==0) return -1;
        if(sum2<sum1&&count2==0) return -1;
        return max(sum1,sum2);
        
    }
};