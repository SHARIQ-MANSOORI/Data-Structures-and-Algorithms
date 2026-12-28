class Solution {
public:
    int fxn(int i, int n, vector<long long>& dp) {

        if (i >= n) {
            if (i == n)
                return 1;

            return 0;
        }

        if (dp[i] != -1)
            return dp[i];

        long long x = fxn(i + 1, n, dp);
        long long y = fxn(i + 2, n, dp);

        return dp[i] = x + y;
    }
    int climbStairs(int n) {

        vector<long long> dp(n + 1, -1);

        int count = fxn(0, n, dp);
        return count;
    }
};