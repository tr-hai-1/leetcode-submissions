class Solution {
public:
    long long lcm(long long x, long long y) {
      return x / gcd(x, y) * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
      long long ab = lcm(1LL * a, 1LL * b);
      long long bc = lcm(1LL * b, 1LL * c);
      long long ca = lcm(1LL * c, 1LL * a);
      long long abc = lcm(1LL * ab, 1LL * c);
      long long low = 0, high = 2e9;
      while (low < high) {
        long long mid = low + (high - low) / 2;
        long long cnt = mid / a + mid / b + mid / c - mid / ab - mid / bc - mid / ca + mid / abc;
        if (cnt < n) low = mid + 1;
        else high = mid;
      }
      return low;
    }
};