class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        int V = adj.size();

        // Handle the single vertex case.
        if (V == 1)
            return {0};

        vector<int> degree(V, 0);

        // Calculate the degree of each vertex.
        for (int i = 0; i < V; i++) {
            degree[i] = adj[i].size();
        }

        queue<int> q;

        // Add all leaf vertices (degree 1) to the queue.
        for (int i = 0; i < V; i++) {
            if (degree[i] == 1)
                q.push(i);
        }

        int nodes = V;

        // Remove leaf vertices level by level until at most
        // two vertices remain.
        while (nodes > 2) {
            int leafCount = q.size();
            nodes -= leafCount;

            for (int i = 0; i < leafCount; i++) {
                int leaf = q.front();
                q.pop();

                // Remove the current leaf from its neighbors.
                for (int neighbor : adj[leaf]) {
                    degree[neighbor]--;

                    // Add a neighbor if it becomes a leaf.
                    if (degree[neighbor] == 1)
                        q.push(neighbor);
                }
            }
        }

        // The remaining vertices are the minimum height roots.
        vector<int> res;

        while (!q.empty()) {
            res.push_back(q.front());
            q.pop();
        }

        return res;
    }
};