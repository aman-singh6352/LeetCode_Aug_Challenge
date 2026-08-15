class Solution {
    public:
        int longestSubsequence(vector<int>& nums) {
            int xr = 0;
            bool anyNonZero = false;
            for(auto &it:nums){
                xr ^= it;
                if(it > 0) anyNonZero = true;
            }
            if(xr == 0 && anyNonZero) return nums.size()-1;
            else if(xr == 0) return 0;
            return nums.size();
        }
    };

/* ------------------------------------ JAVA CODE ---------------------------------*/
class Solution {
    public int longestSubsequence(int[] nums) {
        int xr = 0;
        boolean anyNonZero = false;
        for(int it:nums){
            xr ^= it;
            if(it > 0) anyNonZero = true;
        }
        if(xr == 0 && anyNonZero) return nums.length-1;
        else if(xr == 0) return 0;
        return nums.length;
    }
}