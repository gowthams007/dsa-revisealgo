# 🌐 Graph BFS Shortest Path (Level-Order Graph Traversal Pattern)

## 📋 Problem Description
Represent a graph and implement a algorithm to find the **shortest path** between two vertices (start and end) in an unweighted graph using **Breadth-First Search (BFS)**.

- **Example**:
  - Graph Structure:
    ```
    0 ----- 1 ----- 3 ----- 5
     \     /|      /
      \   / |     /
       \ /  |    /
        2   |   /
         \  |  /
          \ | /
            4
    ```
  - Start Vertex: `0`, End Vertex: `5`
  - Output Path: `[0, 1, 3, 5]` (Length of 3 edges)

---

## 🏗️ Algorithmic Intuition
For an unweighted graph, **BFS** is guaranteed to find the shortest path from a starting node to any reachable node.
BFS explores nodes in layers, level-by-level, away from the source:
1. **Queue-based Exploration**: Use a queue to store the nodes to be visited next. Initialize the queue with the `start` node.
2. **Visited Set**: To avoid cycles and infinite loops, maintain a `visited` set to record nodes that have already been queued.
3. **Parent Tracker**: To reconstruct the shortest path rather than just finding the shortest distance, keep a `parent` mapping where `parent[neighbor] = current_node` whenever a node discovers an unvisited neighbor.
4. **Target Termination**: Once the dequeued node is the `end` node, we stop BFS, trace back through the `parent` map from `end` to `start`, and reverse the list of vertices to produce the path.

---

## 📈 Complexity Analysis
- **Time Complexity**: $O(V + E)$ where $V$ is the number of vertices and $E$ is the number of edges. We visit each vertex and traverse each edge at most once.
- **Space Complexity**: $O(V)$ auxiliary space to store the queue, visited set, and parent mapping.

---

## 💻 Code Implementations
- ☕ [Java Implementation](GraphBFS.java)
- 🐍 [Python Implementation](graph_bfs.py)
- ⚙️ [C++ Implementation](graph_bfs.cpp)
- 🐹 [Go Implementation](graph_bfs.go)
- 🟦 [TypeScript Implementation](graph_bfs.ts)
