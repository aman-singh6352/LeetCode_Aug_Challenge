class Solution {
    public:
        int solve(int i, vector<int>& nums, vector<int>& dp) {
            int n = nums.size();
            if (i >= n) return 0;
            if (dp[i] != INT_MIN) return dp[i];
    
            long long take = 0;
            long long best = LLONG_MIN;
    
            for (int k = 1; k <= 3 && i + k - 1 < n; k++) {
                take += nums[i + k - 1];
                long long val = take - solve(i + k, nums, dp);
                best = max(best, val);
            }
            dp[i] = (int)best;
            return dp[i];
        }
    
        string stoneGameIII(vector<int>& stoneValue) {
            int n = stoneValue.size();
            vector<int> dp(n, INT_MIN);
            int ans = solve(0, stoneValue, dp);
            if (ans > 0) return "Alice";
            if (ans == 0) return "Tie";
            return "Bob";
        }
    };

/* ------------------------------------------- JAVA CODE ---------------------------------------*/
class Solution {
    private int solve(int i, int[] nums, int[] dp) {
        int n = nums.length;
        if (i >= n) return 0;
        if (dp[i] != Integer.MIN_VALUE) return dp[i];

        long take = 0;
        long best = Long.MIN_VALUE;

        for (int k = 1; k <= 3 && i + k - 1 < n; k++) {
            take += nums[i + k - 1];
            long val = take - solve(i + k, nums, dp);
            best = Math.max(best, val);
        }
        dp[i] = (int)best;
        return dp[i];
    }
    public String stoneGameIII(int[] stoneValue) {
        int n = stoneValue.length;
        int[] dp = new int[n];
        for(int i = 0;i < n;i++) dp[i] = Integer.MIN_VALUE;
        int ans = solve(0, stoneValue, dp);
        if (ans > 0) return "Alice";
        if (ans == 0) return "Tie";
        return "Bob";
    }
}