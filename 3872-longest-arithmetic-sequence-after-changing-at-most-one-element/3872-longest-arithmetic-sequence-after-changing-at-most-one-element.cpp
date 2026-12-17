class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        // leftLen[i]: length of longest arithmetic subarray ending at i
        // rightLen[i]: length of longest arithmetic subarray starting at i
        vector<int> leftLen(n, 2), rightLen(n, 2);
        leftLen[0] = 1;
        rightLen[n - 1] = 1;

        for (int i = 2; i < n; ++i) {
            if (1LL * nums[i] - nums[i - 1] == 1LL * nums[i - 1] - nums[i - 2]) {
                leftLen[i] = leftLen[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; --i) {
            if (1LL * nums[i + 1] - nums[i] == 1LL * nums[i + 2] - nums[i + 1]) {
                rightLen[i] = rightLen[i + 1] + 1;
            }
        }

        int ans = min(n, 3); // Any 3 elements can become arithmetic with 1 change

        for (int i = 0; i < n; ++i) {
            // No change needed, or extend a subarray by 1 element on either side
            ans = max({ans, leftLen[i], rightLen[i]});
            if (i + 1 < n) ans = max(ans, leftLen[i] + 1);
            if (i - 1 >= 0) ans = max(ans, rightLen[i] + 1);
        }

        // Try replacing nums[i] to bridge nums[i - 1] and nums[i + 1]
        for (int i = 1; i + 1 < n; ++i) {
            long long span = 1LL * nums[i + 1] - nums[i - 1];
            if (span % 2 != 0) continue;

            long long d = span / 2;
            int lPart = 1;
            if (i >= 2 && 1LL * nums[i - 1] - nums[i - 2] == d) {
                lPart = leftLen[i - 1];
            }

            int rPart = 1;
            if (i + 2 < n && 1LL * nums[i + 2] - nums[i + 1] == d) {
                rPart = rightLen[i + 1];
            }

            // lPart + rPart + 1 joins the left segment, replaced nums[i], and right segment
            ans = max(ans, lPart + rPart + 1);
        }

        return min(ans, n);
    }
};