class Solution {
unordered_map<int, vector<int>> mp;
set<int> vis;
private:
    void dfs(int i) {
        vis.insert(i);
        for (int u: mp[i]) {
            if (vis.contains(u)) {
                continue;
            }
            dfs(u);
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        mp.clear();
        vis.clear();
        int m = edges.size();
        for (int i = 0; i < m; i++) {
            mp[edges[i][0]].push_back(edges[i][1]);
            mp[edges[i][1]].push_back(edges[i][0]);
        }
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (vis.contains(i))
                continue;
            dfs(i);
            cnt++;
        }
        return cnt;
    }
};
