class Solution {
    private:
        struct Node{
            int maxLen;
            int preLen;
            int sufLen;
            char preChar;
            char sufChar;
        };
    public:
        vector<Node> segTree;
        void pull(int i, int l, int mid, int r){
            segTree[i].maxLen = max(segTree[2*i+1].maxLen, segTree[2*i+2].maxLen);
            if(segTree[2*i+1].sufChar == segTree[2*i+2].preChar){
                // if the middle characters form a new longest
                segTree[i].maxLen = max(segTree[i].maxLen ,segTree[2*i+1].sufLen + segTree[2*i+2].preLen);
            }
            segTree[i].preLen = segTree[2*i+1].preLen;
            segTree[i].sufLen = segTree[2*i+2].sufLen;
            segTree[i].preChar = segTree[2*i+1].preChar;
            segTree[i].sufChar = segTree[2*i+2].sufChar;
            if(segTree[2*i+1].sufLen == mid-l+1 && segTree[2*i+1].sufChar == segTree[2*i+2].preChar) {
                // if the LeftString has all characters same
                segTree[i].preLen = segTree[2*i+1].maxLen + segTree[2*i+2].preLen;
            }
            if(segTree[2*i+2].preLen == r-mid && segTree[2*i+1].sufChar == segTree[2*i+2].preChar) {
                // if the RightString has all characters same
                segTree[i].sufLen = segTree[2*i+2].maxLen + segTree[2*i+1].sufLen;
            }
        }
        void buildTree(int i, int l, int r, string& s){
            if(l == r) {
                Node node = {1, 1, 1, s[l], s[l]};
                segTree[i] = node;
                return;
            }
            int mid = (l+r)/2;
            buildTree(2*i + 1, l, mid, s);
            buildTree(2*i + 2, mid+1, r, s);
            pull(i, l, mid, r);
        }
        void updateTree(int i, int l, int r, string& s, int idx, char val){
            if(l == r) {
                segTree[i].preChar = segTree[i].sufChar = val;
                return;
            }
            int mid = (l+r)/2;
            if(idx <= mid) updateTree(2*i+1, l, mid, s, idx, val);
            else updateTree(2*i+2, mid+1, r, s, idx, val);
            pull(i, l, mid, r);
        }
        vector<int> longestRepeating(string s, string queryCharacters, vector<int>& queryIndices) {
            int n = s.size();
            segTree.resize(4*n);
            // the ans will be segTree[0].maxLen
            buildTree(0, 0, n-1, s);
            vector<int> ans;
            for(int i = 0;i < queryIndices.size();i++){
                updateTree(0, 0, n-1, s, queryIndices[i], queryCharacters[i]);
                ans.push_back(segTree[0].maxLen);
            }
            return ans;
        }
    };