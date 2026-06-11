import java.util.*;

public class GraphBFS {
    /**
     * Graph representation using an adjacency list.
     * Supports adding edges and finding the shortest path between two nodes using BFS.
     * Time Complexity: BFS O(V + E) where V is vertices and E is edges.
     * Space Complexity: O(V) for visited set, queue, and parent map.
     */
    static class Graph {
        private final Map<Integer, List<Integer>> adjList = new HashMap<>();

        public void addEdge(int u, int v) {
            adjList.putIfAbsent(u, new ArrayList<>());
            adjList.putIfAbsent(v, new ArrayList<>());
            // Undirected graph
            adjList.get(u).add(v);
            adjList.get(v).add(u);
        }

        public List<Integer> findShortestPath(int start, int end) {
            if (!adjList.containsKey(start) || !adjList.containsKey(end)) {
                return Collections.emptyList();
            }

            Queue<Integer> queue = new ArrayDeque<>();
            Set<Integer> visited = new HashSet<>();
            Map<Integer, Integer> parent = new HashMap<>();

            queue.offer(start);
            visited.add(start);

            boolean found = false;
            while (!queue.isEmpty()) {
                int curr = queue.poll();
                if (curr == end) {
                    found = true;
                    break;
                }

                for (int neighbor : adjList.getOrDefault(curr, Collections.emptyList())) {
                    if (!visited.contains(neighbor)) {
                        visited.add(neighbor);
                        parent.put(neighbor, curr);
                        queue.offer(neighbor);
                    }
                }
            }

            if (!found) {
                return Collections.emptyList();
            }

            // Reconstruct path
            List<Integer> path = new ArrayList<>();
            int currNode = end;
            while (currNode != start) {
                path.add(currNode);
                currNode = parent.get(currNode);
            }
            path.add(start);
            Collections.reverse(path);
            return path;
        }
    }

    public static void main(String[] args) {
        Graph g = new Graph();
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
        System.out.println("Graph Edges: 0-1, 0-2, 1-2, 1-3, 2-4, 3-4, 3-5");
        List<Integer> path = g.findShortestPath(start, end);
        System.out.println("Shortest path from " + start + " to " + end + ": " + path);
    }
}
