class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mpp;

        for (int i = 0; i < edges.size(); i++) {
            for (int j = 0; j < edges[0].size(); j++) {
                int n=edges[i][j];
                mpp[n]++;
            }
        }
        int ans = INT_MIN;
        for (int i = 0; i < edges.size(); i++) {
            for (int j = 0; j < edges[0].size(); j++) {
                int cnt = mpp[edges[i][j]];
                if (cnt > 1) {
                    ans=edges[i][j];
                }
            }
        }
        return ans;
    }
};