class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=1) return 0;
        int n=nums.size();
        long long pro=1;
        int left=0;
        int ans=0;
        for(int i=0;i<n;i++){
            pro*=nums[i];
            while(pro>=k){
                pro/=nums[left];
                left++;
            }
            ans+=i-left+1;
        }
        return ans;
    }
};