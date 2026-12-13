# Longest Cycle in Special Graph

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given a directed special graph where each vertex has at most one outgoing edge, find the length of the longest cycle in the graph.  The graph is given as adjacency list  **adj[][]**.

Return -1 if the graph contains no cycle.

 **Examples:** 

```
Input: adj[][] = [[5], [0], [4], [1], [6], [6], [3]]

Output: 5
Explanation: The longest cycle in the graph is: 0 -> 5 -> 6 -> 3 -> 1 -> 0.The cycle contains 5 distinct vertices, so its length is 5.
```

```
Input: adj[][] = [[1], [2], [3], [0], [1], [4], [2], [6]]

Output: 4
Explanation: The longest cycle in the graph is: 0 -> 1 -> 2 -> 3 -> 0. Therefore, the longest cycle has length 4.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T15:08:03.418Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/length-of-longest-cycle-in-a-graph/1)