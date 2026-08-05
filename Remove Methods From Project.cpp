class Solution {
public:
    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        vector<vector<int>> adj(n);
        for(auto &it:invocations){
            adj[it[0]].push_back(it[1]);
        }
        vector<int> suspicious(n, 0);
        queue<int> qu;
        qu.push(k);
        suspicious[k] = 1;
        // BFS
        while(!qu.empty()){
            int u = qu.front();
            qu.pop();
            for(auto &adjac:adj[u]){
                if(!suspicious[adjac]) {
                    qu.push(adjac);
                    suspicious[adjac] = 1;
                }
            }
        }
        vector<int> ans;
        for(int i = 0;i < n;i++){
            // no unsuspicious can touch the suscpicious
            if(!suspicious[i]){
                for(auto &it:adj[i]){
                    if(suspicious[it]) {
                        ans.resize(n);
                        iota(ans.begin(), ans.end(), 0);
                        return ans;
                    }
                }
            }
        }
        // remaining unsuspicious will be my answer
        for(int i = 0;i < n;i++){
            if(!suspicious[i]) ans.push_back(i);
        }
        return ans;
    }
};

/*--------------------------------------- JAVA CODE -------------------------------------*/
class Solution {
    public List<Integer> remainingMethods(int n, int k, int[][] invocations) {
        ArrayList<ArrayList<Integer>> adj = new ArrayList<>(n);
        for(int i = 0;i < n;i++){
            adj.add(new ArrayList<>());
        }
        for(int[] it:invocations){
            adj.get(it[0]).add(it[1]);
        }
        boolean[] suspicious = new boolean[n];
        Queue<Integer> qu = new ArrayDeque<>();
        qu.add(k);
        suspicious[k] = true;
        // BFS
        while(!qu.isEmpty()){
            int u = qu.element();
            qu.remove();
            for(int adjac:adj.get(u)){
                if(!suspicious[adjac]) {
                    qu.add(adjac);
                    suspicious[adjac] = true;
                }
            }
        }
        List<Integer> ans = new ArrayList<>();
        for (int i = 0; i < n; i++) {
            // no unsuspicious can touch the suspicious
            if (!suspicious[i]) {
                for (int it : adj.get(i)) {
                    if (suspicious[it]) {
                        for (int j = 0; j < n; j++) {
                            ans.add(j);
                        }
                        return ans;
                    }
                }
            }
        }
        // remaining unsuspicious will be my answer
        for(int i = 0;i < n;i++){
            if(!suspicious[i]) ans.add(i);
        }
        return ans;
    }
}