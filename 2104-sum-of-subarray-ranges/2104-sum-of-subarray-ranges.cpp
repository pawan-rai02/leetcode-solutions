
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long sumMax = 0;
        long long sumMin = 0;

        vector<int> left(n), right(n);
        stack<int> st;

        // Contribution as maximum: left distances
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Contribution as maximum: right distances
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            right[i] = st.empty() ? n - i : st.top() - i;
            sumMax += 1LL * nums[i] * left[i] * right[i];
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Contribution as minimum: left distances
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Contribution as minimum: right distances
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            right[i] = st.empty() ? n - i : st.top() - i;
            sumMin += 1LL * nums[i] * left[i] * right[i];
            st.push(i);
        }

        return sumMax - sumMin;
    }
};
