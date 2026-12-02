
class Solution {
public:
 

    void dfs(int start, vector<bool>& vis, vector<vector<int>>& adj, string &s) {
        stack<int> st;
        vector<int> idx;
        string temp;

        st.push(start);

        while (!st.empty()) {
            int u = st.top();
            st.pop();

            if (vis[u]) continue;
            vis[u] = true;

            idx.push_back(u);
            temp += s[u];

            for (auto &x : adj[u]) {
                if (!vis[x])
                    st.push(x);
            }
        }

        sort(idx.begin(), idx.end());
        sort(temp.begin(), temp.end());

        for (int i = 0; i < idx.size(); i++) {
            s[idx[i]] = temp[i];
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        vector<bool> vis(n, false);

        for (auto &x : pairs) {
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, vis, adj, s);
            }
        }

        return s;
    }
};
