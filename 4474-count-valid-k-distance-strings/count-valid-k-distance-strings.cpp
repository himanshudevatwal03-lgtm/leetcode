class Solution {
public:
static const int mod=1e9+7;

    long long power(long long a, int b) {
        long long ans=1;
        while(b) {
            if(b&1) ans=(ans*a)%mod;
            a=(a*a)%mod;
            b/=2;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
       return (power(26,k)*power(25,n-k))%mod;


    }
};