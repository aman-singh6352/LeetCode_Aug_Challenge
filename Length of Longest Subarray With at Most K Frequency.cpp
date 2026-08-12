class Solution {
    public:
        int maxSubarrayLength(vector<int>& nums, int k) {
            unordered_map<int, int> mp;
            int left = 0, ans = 0;
            for(int right = 0;right < nums.size();right++){
                mp[nums[right]]++;
                // any time if an element is crossing the count 'k' 
                // we have to shrink our window
                while(mp[nums[right]] > k && left < right){
                    mp[nums[left]]--;
                    left++;
                }
                ans = max(ans, right-left+1);
            }
            return ans;
        }
    };

/* ------------------------------------------ JAVA CODE ------------------------------*/
class Solution {
    public int maxSubarrayLength(int[] nums, int k) {
        HashMap<Integer, Integer> mp = new HashMap<>();
        int left = 0, ans = 0;
        for(int right = 0;right < nums.length;right++){
            mp.put(nums[right], mp.getOrDefault(nums[right], 0) + 1);
            while(mp.get(nums[right]) > k && left < right){
                mp.put(nums[left], mp.getOrDefault(nums[left], 0) -1);
                left++;
            }
            ans = Math.max(ans, right-left+1);
        }
        return ans;
    }
}