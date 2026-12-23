
class Solution {
public:
    unordered_set<string> st;
    vector<int> dp;
    bool solve(int index, string &s) {
        if (index == s.size()) {
            return true;
        }
        if (dp[index] != -1) {
            return dp[index];
        }
        for (int i = index; i < s.size(); i++) {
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
        }

        dp.resize(s.size(), -1);

        return solve(0, s);
    }
};
