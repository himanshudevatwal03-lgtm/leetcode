class Solution {
public:
 long long gcd(long long x, long long y) {
        return y == 0 ? x : gcd(y, x % y);
    }
    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }
    //new concept for me ,sirf limited issi type ke question me use hota hai 
    long long calc(long long A,long long B,long long C,long long mid){
        long long ab = lcm(A, B), ac = lcm(A, C), bc = lcm(B, C), abc = lcm(ab, C);
        return  mid/A+mid/B+mid/C-mid/ab-mid/ac-mid/bc+mid/abc;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low=1;
        long long high=2e9;
        while (low<high) {
            long long mid = low + (high - low) / 2;
            long long cnt=calc(a,b,c,mid);
            if (cnt >= n)
                high = mid;
            else
                low = mid + 1;
        }
        return low;
    }
};