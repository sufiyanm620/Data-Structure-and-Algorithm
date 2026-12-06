class Solution {
public:
    vector<int> simulateArray(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int> nums;
        nums=arr;
        while(k--){
            for(int i=0;i<n;i++){
                bool flag1=false;
                bool flag2=false;
                if(i>0&&nums[i]>nums[i-1]) flag1=true;
                if(i<n-1&&nums[i]<=nums[i+1]) flag2=true;
                if((flag1&&flag2)||(!flag1&&!flag2)) continue;
                if(flag1&&!flag2) arr[i]++;
                if(!flag1&&flag2) arr[i]--;
            }
            nums=arr;
        }
        return nums;
    }
};