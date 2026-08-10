/* --------------------------------------- MEMOIZATION --------------------------------------------*/
class Solution {
    public:
        bool solve(int n, int turn, vector<int>& perfectSquares, vector<vector<int>>& dp){
            if(n == 0) return turn != 1;
            if(dp[n][turn] != -1) return dp[n][turn];
            bool ans;
            if(turn) ans = false;
            else ans = true;
            for(auto &it:perfectSquares){
                if(it > n) break;
                if(turn == 1){
                    // Alice will say if any path which gives me true
                    ans = ans | solve(n-it, 0, perfectSquares, dp);
                }
                else{
                    // BOB will say if any path which gives me false
                    ans = ans & solve(n-it, 1, perfectSquares, dp);
                }
            }       
            return dp[n][turn] =  ans; 
        }
        bool winnerSquareGame(int n) {
            vector<int> perfectSquares;
            for(int i = 1;i*i <= n;i++){
                perfectSquares.push_back(i*i);
            }
            vector<vector<int>> dp(n+1, vector<int>(2, -1));
            return solve(n, 1, perfectSquares, dp);
        }
    };

/* ------------------------------------ TABULATION ----------------------------------------*/
class Solution{
    public:
        bool winnerSquareGame(int n) {
            vector<int> perfectSquares;
            for(int i = 1;i*i <= n;i++){
                perfectSquares.push_back(i*i);
            }
            vector<vector<bool>> dp(n+1, vector<bool>(2, false));
            dp[0][0] = true;
            for(int i = 1;i <= n;i++){
                for(int turn = 0;turn < 2;turn++){
                    bool ans;
                    if(turn) ans = false;
                    else ans = true;
                    for(auto &it:perfectSquares){
                        if(it > i) break;
                        if(turn == 1){
                            // Alice will say if any path which gives me true
                            ans = ans | dp[i-it][0];
                        }
                        else{
                            // BOB will say any path which gives me false
                            ans = ans & dp[i-it][1];
                        }
                    }       
                    dp[i][turn] =  ans;
                }
            }
            return dp[n][1];
        }
};

/* --------------------------- OPTIMISATION -------------------------------*/
class Solution {
    public:
        bool winnerSquareGame(int n) {
           vector<bool> dp(n + 1, false);
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j * j <= i; j++) {
                    if (!dp[i - j * j]) {
                        dp[i] = true;
                        break;
                    }
                }
            }
            return dp[n];
        }
    };

    /* ------------------------------------ JAVA CODE ----------------------------------------*/
    class Solution {
        public boolean winnerSquareGame(int n) {
            boolean[] dp = new boolean[n + 1];
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j * j <= i; j++) {
                    if (!dp[i - j * j]) {
                        dp[i] = true;
                        break;
                    }
                }
            }
            return dp[n];
        }
    }