class Solution {
    public:
        int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
            int ans = 0;
            unordered_map<int, int> mp;
            sort(begin(reservedSeats), end(reservedSeats));
            for(auto &it:reservedSeats){
                if(mp.count(it[0])) {
                    if(mp[it[0]] < 2 && it[1] > 5){
                        ans++;
                        if(mp[it[0]] < 6 && it[1] > 9) ans++;
                    }
                    else if(mp[it[0]] < 4 && it[1] > 7) ans++;
                    else if(mp[it[0]] < 6 && it[1] > 9) ans++;
                }
                else {
                    if(it[1] > 9) ans += 2;
                    else if(it[1] > 7) ans++;
                    else if(it[1] > 5) ans++;
                }
                mp[it[0]] = it[1];
            }
            mp.clear();
            for(int i = reservedSeats.size()-1;i >= 0;i--){ 
                vector<int>& it = reservedSeats[i];
                if(mp.count(it[0]) == 0) {
                    if(it[1] < 2) ans += 2;
                    else if(it[1] < 6) ans++;
                }
                mp[it[0]] = it[1];
            }
            return ans + (n-mp.size())*2;
        }
    };

/* --------------------------------------- JAVA CODE -----------------------------------------*/
class Solution {
    public int maxNumberOfFamilies(int n, int[][] reservedSeats) {
        int ans = 0;
        HashMap<Integer, Integer> mp = new HashMap<>();

        Arrays.sort(reservedSeats, (a, b) -> {
            if (a[0] != b[0]) {
                return Integer.compare(a[0], b[0]);
            }
            return Integer.compare(a[1], b[1]);
        });

        // Forward traversal
        for (int[] it : reservedSeats) {
            if (mp.containsKey(it[0])) {

                if (mp.get(it[0]) < 2 && it[1] > 5) {
                    ans++;

                    if (mp.get(it[0]) < 6 && it[1] > 9) {
                        ans++;
                    }
                }
                else if (mp.get(it[0]) < 4 && it[1] > 7) {
                    ans++;
                }
                else if (mp.get(it[0]) < 6 && it[1] > 9) {
                    ans++;
                }
            }
            else {
                if (it[1] > 9) {
                    ans += 2;
                }
                else if (it[1] > 7) {
                    ans++;
                }
                else if (it[1] > 5) {
                    ans++;
                }
            }

            mp.put(it[0], it[1]);
        }

        mp.clear();

        // Reverse traversal
        for (int i = reservedSeats.length - 1; i >= 0; i--) {
            int[] it = reservedSeats[i];

            if (!mp.containsKey(it[0])) {

                if (it[1] < 2) {
                    ans += 2;
                }
                else if (it[1] < 6) {
                    ans++;
                }
            }

            mp.put(it[0], it[1]);
        }

        return ans + (n - mp.size()) * 2;
    }
}