class Solution {
public:
    void solve(vector<vector<int>>& adj, int i, vector<bool>& vis) {
        if (vis[i]) {
            return;
        }
        vis[i] = true;
        for (int j = 0; j < adj[i].size(); j++) {
            solve(adj, adj[i][j], vis);
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        vector<vector<int>> adj(isConnected.size());
        for (int i = 0; i < isConnected.size(); i++) {
            for (int j = 0; j < isConnected.size(); j++) {
                if (isConnected[i][j] == 1) {
                    adj[i].push_back(j);
                }
            }
        }
        vector<bool> vis(adj.size(), false);
        int c = 0;
        for (int i = 0; i < adj.size(); i++) {
            if (!vis[i]) {
                solve(adj, i, vis);
                c++;
            }
        }
        return c;
    }
};