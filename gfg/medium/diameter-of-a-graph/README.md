# Graph Diameter

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected connected graph with V vertices numbered from  **0**  to  **V - 1**, represented as an adjacency list  **adj[][]**, where adj[u] contains all vertices directly connected to vertex u.

Find the diameter of the graph. Diameter of a graph is the number of edges in the longest path between any two vertices in the graph.

 **Note:**  The graph does not contain any cycles.

 **Examples:** 

```
Input: adj[][] = [[1, 4], [0, 3, 2], [1, 5], [1], [0], [2]]
    
Output: 4
Explanation: The longest path in the graph is from vertices 4 to vertices 5 (4 -> 0 -> 1 -> 2 -> 5).

```

```
Input: adj[][] = [[2, 4, 3], [3, 6], [0], [0, 1, 5], [0], [3], [1]]
    
Output: 4
Explanation: The longest path in the graph is from vertices 2 to vertices 6 (2 -> 0 -> 3 -> 1 -> 6).
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T15:36:02.903Z  

```cpp
class Solution {
public:
    pair<int, int> bfs(const vector<vector<int>>& adj, int src) {
        int n = adj.size();
        vector<int> dist(n, -1);
        queue<int> q;

        q.push(src);
        dist[src] = 0;

        int farthest = src;
        int maxDist = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (dist[v] == -1) {          
                    dist[v] = dist[u] + 1;
                    q.push(v);
                    if (dist[v] > maxDist) {
                        maxDist = dist[v];
                        farthest = v;
                    }
                }
            }
        }
        return {farthest, maxDist};
    }

    int diameter(vector<vector<int>>& adj) {
        int n = adj.size();
        if (n <= 1) return 0;                 

        auto [u, _] = bfs(adj, 0);

        auto [v, diam] = bfs(adj, u);

        return diam;                          
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/diameter-of-a-graph/1)