#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>

/**
 * Graph implementation using an adjacency list.
 * Supports adding edges and finding the shortest path between two nodes using BFS.
 * Time Complexity: BFS O(V + E) where V is vertices and E is edges.
 * Space Complexity: O(V) for visited set, queue, and parent map.
 */
class Graph {
private:
    std::unordered_map<int, std::vector<int>> adjList;

public:
    void addEdge(int u, int v) {
        adjList[u].push_back(v);
        adjList[v].push_back(u); // Undirected graph
    }

    std::vector<int> findShortestPath(int start, int end) {
        if (adjList.find(start) == adjList.end() || adjList.find(end) == adjList.end()) {
            return {};
        }

        std::queue<int> q;
        std::unordered_set<int> visited;
        std::unordered_map<int, int> parent;

        q.push(start);
        visited.insert(start);

        bool found = false;
        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            if (curr == end) {
                found = true;
                break;
            }

            for (int neighbor : adjList[curr]) {
                if (visited.find(neighbor) == visited.end()) {
                    visited.insert(neighbor);
                    parent[neighbor] = curr;
                    q.push(neighbor);
                }
            }
        }

        if (!found) {
            return {};
        }

        // Reconstruct path
        std::vector<int> path;
        int currNode = end;
        while (currNode != start) {
            path.push_back(currNode);
            currNode = parent[currNode];
        }
        path.push_back(start);
        std::reverse(path.begin(), path.end());
        return path;
    }
};

int main() {
    Graph g;
    // Graph structure:
    // 0 - 1 - 3 - 5
    //  \ |  /
    //    2 - 4
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 4);
    g.addEdge(3, 5);

    int start = 0;
    int end = 5;
    std::cout << "Graph Edges: 0-1, 0-2, 1-2, 1-3, 2-4, 3-4, 3-5\n";
    std::vector<int> path = g.findShortestPath(start, end);

    std::cout << "Shortest path from " << start << " to " << end << ": [";
    for (size_t i = 0; i < path.size(); ++i) {
        std::cout << path[i] << (i == path.size() - 1 ? "" : ", ");
    }
    std::cout << "]\n";

    return 0;
}
