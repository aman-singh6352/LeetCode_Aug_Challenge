class Solution {
    public:
        vector<int> findMissingElements(vector<int>& nums) {
            sort(nums.begin(), nums.end());
            vector<int> ans;
            int i = 0, j = 1;
            while(j < nums.size()){
                int num = nums[i]+1;
                while(num < nums[j])
                    ans.push_back(num++);
                i = j;
                j++;
            }
            return ans;
        }
    };

/* ----------------------------------------- OPTIMISED CODE -----------------------------------*/
class Solution {
    public:
        vector<int> findMissingElements(vector<int>& nums) {
            vector<int> ans, visited(101, 0);
            int mine = 1000, maxe = 0;
            for(auto &it:nums){
                mine = min(mine, it);
                maxe = max(maxe, it);
                visited[it] = 1;
            }
            for(int i = mine;i < maxe;i++){
                if(!visited[i]) ans.push_back(i);
            }
            return ans;
        }
    };

/* --------------------------------------- JAVA CODE --------------------------------*/
class Solution {
    public List<Integer> findMissingElements(int[] nums) {
        int[] visited = new int[101];
        int mine = 1000, maxe = 0;
        for(int it:nums){
            mine = Math.min(mine, it);
            maxe = Math.max(maxe, it);
            visited[it] = 1;
        }
        List<Integer> ans = new ArrayList<>();
        for(int i = mine;i < maxe;i++){
            if(visited[i] != 1) ans.add(i);
        }
        return ans;
    }
}