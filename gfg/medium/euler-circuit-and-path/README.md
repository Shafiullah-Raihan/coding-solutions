# Euler Circuit and Path

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

An Eulerian Path is a path in a graph that visits every edge exactly once. An Eulerian Circuit is an Eulerian Path that starts and ends at the same vertex.

Given an undirected graph represented by an adjacency list **adj[][]**, where adj[i] contains all vertices connected to vertex i by an edge, determine whether the graph contains an Eulerian Path or an Eulerian Circuit.

- Return 2 if the graph contains an Eulerian Circuit.
- Return 1 if the graph contains an Eulerian Path but not an Eulerian Circuit.
- Return 0 if the graph contains neither.

 **Examples** 

```
Input: adj[][] = [[1, 2], [0, 2], [0, 1]]

Output: 2
Explanation: Following is an eulerian circuit in the mentioned graph: 1 -> 2 -> 0 -> 1
``` ```
Input: adj[][] = [[1, 2], [0], [0]]

Output: 1
Explanation: Following is an eulerian path in the mentioned graph: 1 -> 0 -> 2
```

## Solution

**Language:** C++  
**Runtime:** 0.27 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T10:27:52.089Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/euler-circuit-and-path/1)