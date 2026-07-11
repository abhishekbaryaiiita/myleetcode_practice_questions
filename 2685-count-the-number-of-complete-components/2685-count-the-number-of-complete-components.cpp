class Solution {
public:
    vector<vector<int>> g;
    vector<int> vis;

    void dfs(int u, vector<int>& comp) {
        vis[u] = 1;
        comp.push_back(u);
        for (int v : g[u]) {
            if (!vis[v]) dfs(v, comp);
        }
    }

    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        g.assign(n, {});
        vis.assign(n, 0);

        for (auto &e : edges) {
            g[e[0]].push_back(e[1]);
            g[e[1]].push_back(e[0]);
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;

            vector<int> comp;
            dfs(i, comp);

            int sz = comp.size();
            long long edgeCnt = 0;

            for (int u : comp)
                edgeCnt += g[u].size();

            edgeCnt /= 2;

            if (edgeCnt == 1LL * sz * (sz - 1) / 2)
                ans++;
        }

        return ans;
    }
};