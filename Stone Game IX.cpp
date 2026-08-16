class Solution {
    public:
        bool stoneGameIX(vector<int>& stones) {
            int cnt[3] = {0, 0, 0};
            for (int &s : stones) {
                cnt[s % 3]++;
            }
            
            if (cnt[0] % 2 == 0) {
                // Alice needs at least one stone from each of remainder 1 and 2
                return cnt[1] >= 1 && cnt[2] >= 1;
            } else {
                // Odd number of "skip" stones flips the parity requirement
                return abs(cnt[1] - cnt[2]) > 2;
            }
        }
    };

/* ----------------------------------------- JAVA CODE --------------------------------------------*/
class Solution {
    public boolean stoneGameIX(int[] stones) {
        int[] cnt = new int[3];
        for (int s : stones) {
            cnt[s % 3]++;
        }
        
        if (cnt[0] % 2 == 0) {
            // Alice needs at least one stone from each of remainder 1 and 2
            return cnt[1] >= 1 && cnt[2] >= 1;
        } else {
            // Odd number of "skip" stones flips the parity requirement
            return Math.abs(cnt[1] - cnt[2]) > 2;
        }
    }
}