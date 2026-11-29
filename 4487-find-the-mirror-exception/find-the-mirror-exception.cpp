class Solution {
public:
    int reverse(int x) {
        int ans=0;
        while(x) {
            ans=ans*10+x%10;
            x/=10;
        }
        return ans;
    }

    int findMirrorException(vector<int>& nums) {
        set<int>s(nums.begin(),nums.end());

        for(auto x:s) {
            if(!s.count(reverse(x))) {
                return x;
            }
        }
        return -1;
    }
};