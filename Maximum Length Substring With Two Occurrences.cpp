class Solution {
    public:
        int maximumLengthSubstring(string s) {
            unordered_map<char, int> freq;
            int left = 0, ans = 0;
            for(int right = 0;right < s.size();right++){
                freq[s[right]]++;
                while(freq[s[right]] > 2 && left < right) {
                    freq[s[left]]--;
                    left++;
                }
                ans = max(ans, right-left+1);
            }
            return ans;
        }
    };

/* --------------------------------------------- JAVA CODE -------------------------------------*/
class Solution {
    public int maximumLengthSubstring(String s) {
        HashMap<Character, Integer> freq = new HashMap<>();
        int left = 0, ans = 0;
        for(int right = 0;right < s.length();right++){
            mp.put(s[right], mp.getOrDefault(s[right], 0) + 1);
            while(freq.get(s[right]) > 2 && left < right) {
                mp.put(s[left], mp.get(s[left]) - 1);
                left++;
            }
            ans = max(ans, right-left+1);
        }
        return ans;
    }
}