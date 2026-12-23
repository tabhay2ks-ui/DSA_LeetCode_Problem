
class Solution {
public:
    unordered_set<string> st;
    vector<int> dp;
    int maxLen = 0;

    bool solve(int index, string &s) {

        int n = s.size();

        // Base case
        if (index == n) {
            return true;
        }

        // Memoization
        if (dp[index] != -1) {
            return dp[index];
        }

        // Check only up to maximum dictionary word length
        for (int i = index; i < min(n, index + maxLen); i++) {

            string word = s.substr(index, i - index + 1);

            if (st.count(word)) {

                if (solve(i + 1, s)) {
                    return dp[index] = 1;
                }
            }
        }

        return dp[index] = 0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {

        for (string word : wordDict) {
            st.insert(word);
            maxLen = max(maxLen, (int)word.size());
        }

        dp.assign(s.size(), -1);

        return solve(0, s);
    }
};
