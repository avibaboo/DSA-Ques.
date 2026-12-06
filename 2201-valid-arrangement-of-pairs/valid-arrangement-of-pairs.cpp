class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        int m = pairs[0].size();
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indeg, outdeg;

        for (int i = 0; i < n; i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            indeg[v]++;
            outdeg[u]++;
        }

        // find start node
        int stnode = pairs[0][0];
        for (auto& it : adj) {
            int node = it.first;
            if (outdeg[node] - indeg[node] == 1) {
                stnode = node;
                break;
            }
        }

        vector<int> path;
        stack<int> st; // for dfs

        st.push(stnode);

        while (!st.empty()) {
            int curr = st.top();
            if (!adj[curr].empty()) {
                int nbr = adj[curr].back();
                adj[curr].pop_back();
                st.push(nbr);
            } else {
                // no nbr
                path.push_back(curr);
                st.pop();
            }
        }

        // build res
        reverse(begin(path), end(path));
        vector<vector<int>> res;

        for (int i = 0; i < path.size() - 1; i++) {
            res.push_back({path[i], path[i + 1]});
        }
        return res;
    }
};