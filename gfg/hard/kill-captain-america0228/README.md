# Reachable Rooms

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given a directed graph with  **n**  rooms and unidirectional gates represented by a 2D array  **gates[][]**, where each gate connects one room to another, find the number of rooms that are reachable from all other rooms.

A room is considered  **reachable**  from another room if there exists a direct gate or a path consisting of one or more gates connecting them.

Return the total number of rooms that can be reached from every other room.

 **Examples:** 

```
Input: n = 5, gates[][] = [[1, 2], [2, 3], [3, 4], [4, 3], [5, 4]]
Output: 2
Explanation: Vertices 3 and 4 are reachable from all rooms.
 
Rooms 3 and 4 form a cycle, so each of them is reachable from the other. Also, rooms 1, 2, and 5 can reach this group of rooms. 
```

```
Input: n = 2, gates[][] = [[1, 2]]
Output: 1
Explanation: There is a directed gate from room 1 to room 2. Therefore, room 2 is reachable from every other room, whereas room 1 is not reachable from room 2. Hence, the answer is 1.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T15:27:43.578Z  

```cpp
class Solution {

    // Find DFS finishing order.
    void dfs1(int node, vector<vector<int>>& graph, vector<bool>& visited,
              vector<int>& order) {
        visited[node] = true;

        for (int next : graph[node]) {
            if (!visited[next])
                dfs1(next, graph, visited, order);
        }

        order.push_back(node);
    }

    // Find SCCs in the transposed graph.
    void dfs2(int node, vector<vector<int>>& graphT, vector<int>& component, int id) {
        component[node] = id;

        for (int next : graphT[node]) {
            if (component[next] == -1)
                dfs2(next, graphT, component, id);
        }
    }

  public:
    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> graph(n + 1);
        vector<vector<int>> graphT(n + 1);

        // Build graph and its transpose.
        for (auto& edge : gates) {
            int u = edge[0], v = edge[1];
            graph[u].push_back(v);
            graphT[v].push_back(u);
        }

        vector<bool> visited(n + 1, false);
        vector<int> order;

        // Get finishing order using DFS.
        for (int i = 1; i <= n; i++) {
            if (!visited[i])
                dfs1(i, graph, visited, order);
        }

        vector<int> component(n + 1, -1);
        int componentCount = 0;

        // Extract SCCs using Kosaraju's algorithm.
        reverse(order.begin(), order.end());

        for (int node : order) {
            if (component[node] == -1)
                dfs2(node, graphT, component, componentCount++);
        }

        vector<int> outDegree(componentCount, 0);
        vector<int> componentSize(componentCount, 0);

        // Count nodes in each SCC.
        for (int i = 1; i <= n; i++)
            componentSize[component[i]]++;

        // Build SCC DAG by counting outgoing edges.
        for (auto& edge : gates) {
            int u = edge[0], v = edge[1];

            if (component[u] != component[v])
                outDegree[component[u]]++;
        }

        int sink = -1;

        // A unique sink SCC contains all valid rooms.
        for (int i = 0; i < componentCount; i++) {
            if (outDegree[i] == 0) {
                if (sink != -1)
                    return 0;
                sink = i;
            }
        }

        return componentSize[sink];
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/kill-captain-america0228/1)