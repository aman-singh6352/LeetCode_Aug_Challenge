class Solution {
    public:
        int largestInteger(vector<int>& nums, int k) {
            int n = nums.size(), ans = -1;
            vector<int> freq(51, 0);
            for(auto &it:nums) freq[it]++;
            if(k == 1){
                for(int i = 0;i < 51;i++) if(freq[i] == 1) ans = i;
                return ans;
            }
            if(n == k) return *max_element(begin(nums), end(nums));
            if(freq[nums[0]] == 1) ans = max(nums[0], ans);
            if(freq[nums[n-1]] == 1) ans = max(ans, nums[n-1]);
            return ans;
        }
    };

/* --------------------------------- JAVA CODE ------------------------------------class Solution {
    public int largestInteger(int[] nums, int k) {
        int n = nums.length, ans = -1;
        int[] freq = new int[51];
        for(int it:nums) freq[it]++;
        if(k == 1){
            for(int i = 0;i < 51;i++) if(freq[i] == 1) ans = i;
            return ans;
        }
        if(n == k) return Arrays.stream(nums).max().getAsInt();
        if(freq[nums[0]] == 1) ans = Math.max(nums[0], ans);
        if(freq[nums[n-1]] == 1) ans = Math.max(ans, nums[n-1]);
        return ans;
    }
}*/