class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        const int MOD = 1e9 + 7;
        vector<int> left(n, -1), right(n, n);
        stack<int> st;

        // 1. Previous Less Element (strictly smaller)
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            if (!st.empty()) left[i] = st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // 2. Next Less or Equal Element
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            if (!st.empty()) right[i] = st.top();
            st.push(i);
        }

        // 3. Sum each element's contribution
        long long total = 0;
        for (int i = 0; i < n; ++i) {
            long long leftCount = i - left[i];
            long long rightCount = right[i] - i;
            total = (total + (arr[i] * leftCount % MOD) * rightCount) % MOD;
        }

        return total;
    }
};
