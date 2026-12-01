class Solution {
public:

    long long lcm(long long a, long long b) {
        return (__int128)a / gcd(a, b) * b;
    }

    long long gcd(long long a, long long b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        __int128 abc = (__int128)ab / gcd(ab, c) * c;

        long long low = 1;
        long long high = 1LL * min({a, b, c}) * n;

        while (low < high) {

            long long mid = low + (high - low) / 2;

            long long count =
                mid / a +
                mid / b +
                mid / c -
                mid / ab -
                mid / bc -
                mid / ac +
                (long long)((__int128)mid / abc);

            if (count < n) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        return low;
    }
};