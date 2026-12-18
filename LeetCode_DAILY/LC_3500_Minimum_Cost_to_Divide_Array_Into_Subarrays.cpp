
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> preN(n + 1, 0);
        vector<long long> preC(n + 1, 0);

        for (int i = 0; i < n; i++) {
            preN[i + 1] = preN[i] + nums[i];
            preC[i + 1] = preC[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {

                long long curr =
                    dp[j]
                    + preN[i] * (preC[i] - preC[j])
                    + 1LL * k * (preC[n] - preC[j]);

                dp[i] = min(dp[i], curr);
            }
        }

        return dp[n];
    }
};
