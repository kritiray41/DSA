class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNums(n + 1, 0), prefCost(n + 1, 0);
        
        for (int i = 0; i < n; i++) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }
        
        // dp[r] = min cost to partition nums[0..r-1]
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        
        for (int r = 1; r <= n; r++) {
            for (int l = 0; l < r; l++) {
                long long currSubarrayCost = prefNums[r] * (prefCost[r] - prefCost[l]);
                long long kPenalty = (long long)k * (prefCost[n] - prefCost[l]);
                dp[r] = min(dp[r], dp[l] + currSubarrayCost + kPenalty);
            }
        }
        
        return dp[n];
    }
};