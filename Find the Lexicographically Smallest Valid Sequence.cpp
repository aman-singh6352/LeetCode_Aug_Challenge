/* ---------------------------------------- CPP CODE ----------------------------------------*/
class Solution {
    public:
        vector<int> validSequence(string word1, string word2) {
            int n = word1.size(), m = word2.size();
            vector<int> farMatched(n, 0);
            int j = m-1, matchcount = 0;
            for(int i = n-1;i >= 0;i--){
                if(j >= 0 && word1[i] == word2[j]) {
                    matchcount++;
                    j--;
                }
                farMatched[i] = matchcount;
            }
            vector<int> ans;
            bool canChange = true;
            j = 0;
            for(int i = 0;i < n && j < m;i++){
                if(word1[i] == word2[j]) {
                    ans.push_back(i);
                    j++;
                }
                else if(!canChange) continue;
                else if(i+1 < n && farMatched[i+1] >= m-(j+1)) {
                    // we can change this char
                    ans.push_back(i);
                    j++;
                    canChange = false;
                }
            }
            return j == m ? ans : vector<int>();
        }
    };

/* ------------------------------------------------ JAVA CODE --------------------------------------*/
class Solution {
    public int[] validSequence(String word1, String word2) {
        int n = word1.length(), m = word2.length();
        int[] farMatched = new int[n];
        int j = m-1, matchcount = 0, k = 0;
        for(int i = n-1;i >= 0;i--){
            if(j >= 0 && word1.charAt(i) == word2.charAt(j)) {
                matchcount++;
                j--;
            }
            farMatched[i] = matchcount;
        }
        int[] ans = new int[m];
        boolean canChange = true;
        j = 0;
        for(int i = 0;i < n && j < m;i++){
            if(word1.charAt(i) == word2.charAt(j)) {
                ans[k++] = i;
                j++;
            }
            else if(!canChange) continue;
            else if(i+1 < n && farMatched[i+1] >= m-(j+1)) {
                // we can change this char
                ans[k++] = i;
                j++;
                canChange = false;
            }
        }
        return j == m ? ans : new int[0];
    }
}