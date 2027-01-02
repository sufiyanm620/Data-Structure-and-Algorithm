class Solution {
public:
    typedef long long ll;
    int thirdMax(vector<int>& nums) {
        ll fir=LLONG_MIN;
        ll sec=LLONG_MIN;
        ll third=LLONG_MIN;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>fir){
                third=sec;
                sec=fir;
                fir=nums[i];
            }
            else if(nums[i]>sec&&nums[i]<fir){
                third=sec;
                sec=nums[i];
            }
            else if(nums[i]>third&&nums[i]<sec){
                third=nums[i];
            }
        }
        return third==LLONG_MIN?fir:third;
    }
};