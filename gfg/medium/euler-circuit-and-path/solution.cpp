class Solution {
  public:
    void dfsUtil(int u, vector<bool>& vis, vector<vector<int>>& adj) {
        vis[u] = true;

        // Traverse all adjacent vertices
        for (auto v : adj[u]) {
            if (!vis[v])
                dfsUtil(v, vis, adj);
        }
    }

    bool isConnected(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<bool> vis(V, false);

        // Find the first vertex having at least one edge
        int i;
        for (i = 0; i < V; i++) {
            if (!adj[i].empty())
                break;
        }

        // If there are no edges, the graph is connected
        if (i == V)
            return true;

        // Perform DFS from the first non-isolated vertex
        dfsUtil(i, vis, adj);

        // Check if all non-isolated vertices are visited
        for (i = 0; i < V; i++) {
            if (!vis[i] && !adj[i].empty())
                return false;
        }

        return true;
    }

    int isEulerCircuit(vector<vector<int>>& adj) {
        // An Euler Path or Circuit requires connectivity
        if (!isConnected(adj))
            return 0;

        int odd = 0;

        // Count vertices having odd degree
        for (int i = 0; i < adj.size(); i++) {
            if (adj[i].size() % 2 != 0)
                odd++;
        }

        // All vertices have even degree
        if (odd == 0)
            return 2;

        // Exactly two vertices have odd degree
        if (odd == 2)
            return 1;

        return 0;
    }
};