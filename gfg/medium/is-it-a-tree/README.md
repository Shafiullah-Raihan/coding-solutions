# Graph is Tree or Not

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph with **V** vertices numbered from **0** to **V - 1** and an edge list **edges[][]**, where each edge is represented as [u, v], indicating an edge between vertices u and v, check whether the graph is a tree.

Return true if the graph is a tree; otherwise, return false.

 **Note:** The input graph can have self-loops and multiple edges.

 **Examples:** 

```
Input: V = 4, edges = [[0, 1], [0, 2], [1, 2], [2, 3]]
 
Output: false
Explanation: The graph contains a cycle, therefore it is not a tree.

``` ```
Input: V = 4, edges = [[0, 1], [1, 2], [2, 3]]
 
Output: true
Explanation: Every node is connected and the graph has no cycles, so it is a tree.

```

## Solution

**Language:** C++  
**Runtime:** 0.17 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T14:30:08.875Z  

```cpp
class Solution {

    // Find the representative of a set using path compression.
    int findParent(int node, vector<int>& parent) {
        if (parent[node] == node)
            return node;

        parent[node] = findParent(parent[node], parent);
        return parent[node];
    }

    // Merge two sets using union by rank.
    bool unionSets(int u, int v, vector<int>& parent, vector<int>& rank) {
        int pu = findParent(u, parent);
        int pv = findParent(v, parent);

        // If both nodes have the same parent, adding this edge
        // creates a cycle.
        if (pu == pv)
            return false;

        // Attach the smaller rank tree under the larger rank
        // tree.
        if (rank[pu] < rank[pv])
            parent[pu] = pv;
        else if (rank[pu] > rank[pv])
            parent[pv] = pu;
        else {
            parent[pv] = pu;
            rank[pu]++;
        }

        return true;
    }

  public:
    bool isTree(int V, vector<vector<int>>& edges) {

        // A tree with V nodes must have exactly V - 1 edges.
        if (edges.size() != V - 1)
            return false;

        // Initially, every node belongs to its own set.
        vector<int> parent(V);
        vector<int> rank(V, 0);
        iota(parent.begin(), parent.end(), 0);

        // Process every edge.
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            // If both nodes are already in the same set,
            // this edge creates a cycle.
            if (!unionSets(u, v, parent, rank))
                return false;
        }

        // With V - 1 edges and no cycle, the graph is a tree.
        return true;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/is-it-a-tree/1)