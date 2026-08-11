/* ------------------------------------------ CPP CODE ---------------------------------------*/
class Solution {
    public:
        int missingInteger(vector<int>& nums) {
            int sumSeq = nums[0], i;
            for(i = 1;i < nums.size();i++){
                if(nums[i] == nums[i-1]+1) sumSeq += nums[i];
                else break;
            }
            sort(nums.begin()+i, nums.end());
            for(int j = i-1;j < nums.size();j++){
                if(nums[j] == sumSeq) sumSeq++;
                else if(nums[j] > sumSeq) return sumSeq;
            }
            return sumSeq;
        }
    };

/* ------------------------------------------ JAVA CODE ---------------------------------------*/
class Solution {
    public int missingInteger(int[] nums) {
        int sumSeq = nums[0], i;
        for(i = 1;i < nums.length;i++){
            if(nums[i] == nums[i-1]+1) sumSeq += nums[i];
            else break;
        }
        Arrays.sort(nums, i, nums.length);
        for(int j = i-1;j < nums.length;j++){
            if(nums[j] == sumSeq) sumSeq++;
            else if(nums[j] > sumSeq) return sumSeq;
        }
        return sumSeq;
    }
}