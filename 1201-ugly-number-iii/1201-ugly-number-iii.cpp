
class Solution {
public:
    using ll = long long;

    ll lcmCap(ll a, ll b) {
        return a / gcd(a, b) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcmCap(a, b);
        ll bc = lcmCap(b, c);
        ll ac = lcmCap(a, c);
        ll abc = lcmCap(ab, c);

        ll low = 1, high = 2e9;

        while (low < high) {
            ll mid = low + (high - low) / 2;

            ll count = mid / a + mid / b + mid / c
                     - mid / ab - mid / bc - mid / ac
                     + mid / abc;

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return (int)low;
    }
};
