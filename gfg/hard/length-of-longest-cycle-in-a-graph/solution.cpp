class Solution {
  public:
    int dfs(int node, vector<vector<int>>& adj, vector<bool>& visited,vector<int>& dist) {
        visited[node] = true;
        int tempAns = -1;

        for (int nbr : adj[node]) {

            if (!visited[nbr]) {
                dist[nbr] = dist[node] + 1;
                tempAns = max(tempAns, dfs(nbr, adj, visited, dist));
            }

            else if (dist[nbr] != -1) {
                tempAns = max(tempAns, dist[node] - dist[nbr] + 1);
            }
        }

        // Remove from recursion stack
        dist[node] = -1;
        return tempAns;
    }

    int longestCycle(vector<vector<int>>& adj) {
        int V = adj.size();

        vector<bool> visited(V, false);
        vector<int> dist(V, -1);
        int ans = -1;

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                dist[i] = 0;
                ans = max(ans, dfs(i, adj, visited, dist));
            }
        }
        return ans;
    }
};