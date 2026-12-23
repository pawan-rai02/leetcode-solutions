
class Solution {
public:
    typedef long long ll;

    ll appealSum(string& s) {
        int n = s.size();

        vector<int> lastIdx(26, -1);
        ll res = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int leftS = i - lastIdx[ch];
            int rightE = n - i;

            res += 1LL * leftS * rightE;

            lastIdx[ch] = i;
        }

        return res;
    }
};
