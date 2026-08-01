// Recursion O(2^n)
class Solution {
    public:
        bool solve(int i, int j, int player1, int player2, bool turn, vector<int>& nums){
            if(i > j) return player1 >= player2;
    
            if(turn) {
                return solve(i+1, j, player1 + nums[i], player2, false, nums) ||
                solve(i, j-1, player1 + nums[j], player2, false, nums);
            }
            return solve(i+1, j, player1, player2 + nums[i], true, nums) &&
            solve(i, j-1, player1, player2 + nums[j], true, nums);
        }
        bool predictTheWinner(vector<int>& nums) {
            return solve(0, nums.size()-1, 0, 0, true, nums);
        }
    };

/* -------------------------------------- DP -------------------------------*/
class Solution {
    public:
        int solve(int i, int j, vector<int>& nums, vector<vector<int>>& dp){
            if(i == j) return nums[i];
            if(dp[i][j] != -1) return dp[i][j];
            return dp[i][j] = max(nums[i]-solve(i+1, j, nums, dp), nums[j]-solve(i, j-1, nums, dp));
        }
        bool predictTheWinner(vector<int>& nums) {
            int n = nums.size();
            vector<vector<int>> dp(n, vector<int>(n, -1));
            return solve(0, n-1, nums, dp) >= 0;
        }
    };

/* --------------------------------------- JAVA CODE ----------------------------------*/
class Solution {
    private int solve(int i, int j, int[] nums, int[][] dp){
        if(i == j) return nums[i];
        if(dp[i][j] != -1) return dp[i][j];
        return dp[i][j] = Math.max(nums[i]-solve(i+1, j, nums, dp), nums[j]-solve(i, j-1, nums, dp));
    }
    public boolean predictTheWinner(int[] nums) {
        int n = nums.length;
        int[][] dp = new int[n][n];
        for(int[] row:dp){
            Arrays.fill(row, -1);
        }
        return solve(0, n-1, nums, dp) >= 0;
    }
}