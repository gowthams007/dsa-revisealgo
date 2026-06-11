from collections import deque
from typing import List, Dict, Set, Optional

class Graph:
    """
    Graph implementation using an adjacency list.
    Supports adding edges and finding the shortest path between two nodes using BFS.
    Time Complexity: BFS O(V + E) where V is vertices and E is edges.
    Space Complexity: O(V) for visited set, queue, and parent map.
    """
    def __init__(self) -> None:
        self.adj_list: Dict[int, List[int]] = {}

    def add_edge(self, u: int, v: int) -> None:
        if u not in self.adj_list:
            self.adj_list[u] = []
        if v not in self.adj_list:
            self.adj_list[v] = []
        # Undirected graph
        self.adj_list[u].append(v)
        self.adj_list[v].append(u)

    def find_shortest_path(self, start: int, end: int) -> List[int]:
        if start not in self.adj_list or end not in self.adj_list:
            return []

        queue = deque([start])
        visited: Set[int] = {start}
        parent: Dict[int, int] = {}

        found = False
        while queue:
            curr = queue.popleft()
            if curr == end:
                found = True
                break

            for neighbor in self.adj_list.get(curr, []):
                if neighbor not in visited:
                    visited.add(neighbor)
                    parent[neighbor] = curr
                    queue.append(neighbor)

        if not found:
            return []

        # Reconstruct path
        path: List[int] = []
        curr_node = end
        while curr_node != start:
            path.append(curr_node)
            curr_node = parent[curr_node]
        path.append(start)
        path.reverse()
        return path

def main() -> None:
    g = Graph()
    # Let's construct a simple graph:
    # 0 - 1 - 3 - 5
    #  \ |  /
    #    2 - 4
    g.add_edge(0, 1)
    g.add_edge(0, 2)
    g.add_edge(1, 2)
    g.add_edge(1, 3)
    g.add_edge(2, 4)
    g.add_edge(3, 4)
    g.add_edge(3, 5)

    start = 0
    end = 5
    print(f"Graph Edges: 0-1, 0-2, 1-2, 1-3, 2-4, 3-4, 3-5")
    path = g.find_shortest_path(start, end)
    print(f"Shortest path from {start} to {end}: {path}")

if __name__ == "__main__":
    main()
