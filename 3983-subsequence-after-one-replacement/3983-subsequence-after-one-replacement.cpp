class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if (n > m) {
            return false;
        }

        int a = 0; // matched prefix length of s with 0 replacements
        int b = 0; // matched prefix length of s with at most 1 replacement

        for (char ch : t) {
            int nextB = (b < n && ch == s[b]) ? b + 1 : b;
            b = max(a + 1, nextB);

            if (a < n && ch == s[a]) {
                ++a;
            }
        }

        return b >= n;
    }
};