class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {

        int V = adj.size();

        // Distance array.
        vector<int> dist(V + 1, INT_MAX);

        // Min-heap storing {distance, node}.
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>
            pq;

        dist[dest] = 0;
        pq.push({0, dest});

        // Dijkstra from destination.
        while (!pq.empty()) {

            auto curr = pq.top();
            pq.pop();

            int d = curr.first;
            int node = curr.second;

            if (d > dist[node])
                continue;

            for (auto &it : adj[node - 1]) {

                int adjNode = it[0];
                int wt = it[1];

                if (dist[node] + wt < dist[adjNode]) {

                    dist[adjNode] = dist[node] + wt;
                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

        // No path exists.
        if (dist[src] == INT_MAX)
            return {-1};

        // Construct lexicographically smallest shortest path.
        vector<int> path;

        int node = src;
        path.push_back(node);

        while (node != dest) {

            int nextNode = -1;

            for (auto &it : adj[node - 1]) {

                int adjNode = it[0];
                int wt = it[1];

                // Check if this edge belongs to any shortest path.
                if (dist[node] == dist[adjNode] + wt && dist[adjNode] < dist[node]) {
                    if (nextNode == -1 || adjNode < nextNode)
                        nextNode = adjNode;
                }
            }

            node = nextNode;
            path.push_back(node);
        }

        return path;
    }
};