/* -------------------------------------------- DP SOLUTION ----------------------------*/
class Solution {
    public:
        int solve(int i, int j, vector<int>& nums, vector<vector<int>>& dp){
            if(i == j) return nums[i];
            if(dp[i][j] != -1) return dp[i][j];
            return dp[i][j] = max(nums[i]-solve(i+1, j, nums, dp), nums[j]-solve(i, j-1, nums, dp));
        }
        bool stoneGame(vector<int>& piles) {
            int n = piles.size();
            vector<vector<int>> dp(n, vector<int>(n, -1));
            return solve(0, n-1, piles, dp) >= 0;
        }
    };

/* -------------------------------------------- JAVA CODE -------------------------------*/
class Solution {
    private int solve(int i, int j, int[] nums, int[][] dp){
        if(i == j) return nums[i];
        if(dp[i][j] != -1) return dp[i][j];
        return dp[i][j] = Math.max(nums[i]-solve(i+1, j, nums, dp), nums[j]-solve(i, j-1, nums, dp));
    }
    public boolean stoneGame(int[] nums) {
        int n = nums.length;
        int[][] dp = new int[n][n];
        for(int[] row:dp){
            Arrays.fill(row, -1);
        }
        return solve(0, n-1, nums, dp) >= 0;
    }
}