class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int m = s1.size(), n = s2.size();
        vector<vector<unordered_set<int>>> dp(m + 1, vector<unordered_set<int>>(n + 1));
        dp[0][0].insert(0);

        for (int i = 0; i <= m; ++i) {
            for (int j = 0; j <= n; ++j) {
                for (int diff : dp[i][j]) {
                    // 1. Parse digit prefix from s1 (up to 3 consecutive digits)
                    if (i < m && isdigit(s1[i])) {
                        int num = 0;
                        for (int p = i; p < min(i + 3, m) && isdigit(s1[p]); ++p) {
                            num = num * 10 + (s1[p] - '0');
                            dp[p + 1][j].insert(diff + num);
                        }
                    }
                    // 2. Parse digit prefix from s2 (up to 3 consecutive digits)
                    if (j < n && isdigit(s2[j])) {
                        int num = 0;
                        for (int q = j; q < min(j + 3, n) && isdigit(s2[q]); ++q) {
                            num = num * 10 + (s2[q] - '0');
                            dp[i][q + 1].insert(diff - num);
                        }
                    }
                    // 3. Match letter in s1 against s2's surplus (diff < 0)
                    if (i < m && diff < 0 && !isdigit(s1[i])) {
                        dp[i + 1][j].insert(diff + 1);
                    }
                    // 4. Match letter in s2 against s1's surplus (diff > 0)
                    if (j < n && diff > 0 && !isdigit(s2[j])) {
                        dp[i][j + 1].insert(diff - 1);
                    }
                    // 5. Direct letter match when aligned (diff == 0)
                    if (i < m && j < n && diff == 0 &&
                        !isdigit(s1[i]) && !isdigit(s2[j]) && s1[i] == s2[j]) {
                        dp[i + 1][j + 1].insert(0);
                    }
                }
            }
        }
        return dp[m][n].count(0) > 0;
    }
};