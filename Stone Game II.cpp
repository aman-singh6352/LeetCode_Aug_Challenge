/* ------------------------------------- MEMOIZATION ----------------------------------*/
class Solution {
    public:
        int solve(int i, int m, int turn, vector<int>& piles, vector<vector<vector<int>>>& dp){
            if(i == piles.size()) return 0;
            if(dp[i][m][turn] != -1) return dp[i][m][turn];
            int ans = 0, takeStone = 0;
            if(turn == 0) ans = INT_MAX;
            for(int x = 1;x <= min(2*m, (int)piles.size()-i);x++){
                if(turn == 1){ // Alice Turn
                    takeStone += piles[i+x-1];
                    ans = max(ans, takeStone + solve(i+x, max(m, x), 0, piles, dp));
                }
                else {// BOB turns
                    ans = min(ans, solve(i+x, max(m, x), 1, piles, dp));
                }
            }
            return dp[i][m][turn] = ans;
        }
        int stoneGameII(vector<int>& piles) {
            int n = piles.size();
            vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(n+1, vector<int>(2, -1)));
            return solve(0, 1, 1, piles, dp);
        }
    };

/* --------------------------------------------- JAVA CODE ---------------------------------*/
class Solution {
    private int solve(int i, int m, int turn, int[] piles, int[][][] dp){
        if(i == piles.length) return 0;
        if(dp[i][m][turn] != -1) return dp[i][m][turn];
        int ans = 0, takeStone = 0;
        if(turn == 0) ans = Integer.MAX_VALUE;
        for(int x = 1;x <= Math.min(2*m, piles.length-i);x++){
            if(turn == 1){ // Alice Turn
                takeStone += piles[i+x-1];
                ans = Math.max(ans, takeStone + solve(i+x, Math.max(m, x), 0, piles, dp));
            }
            else {// BOB turns
                ans = Math.min(ans, solve(i+x, Math.max(m, x), 1, piles, dp));
            }
        }
        return dp[i][m][turn] = ans;
    }
    public int stoneGameII(int[] piles) {
        int n = piles.length;
        int[][][] dp = new int[n+1][n+1][2];
        for(int[][] arr:dp){
            for(int[] rows:arr){
                Arrays.fill(rows, -1);
            }
        }
        return solve(0, 1, 1, piles, dp);
    }
}