package main

import (
	"fmt"
)

// Graph represents a graph using an adjacency list
type Graph struct {
	adjList map[int][]int
}

// NewGraph creates a new Graph instance
func NewGraph() *Graph {
	return &Graph{
		adjList: make(map[int][]int),
	}
}

// AddEdge adds an undirected edge between u and v
func (g *Graph) AddEdge(u, v int) {
	g.adjList[u] = append(g.adjList[u], v)
	g.adjList[v] = append(g.adjList[v], u)
}

// FindShortestPath finds the shortest path between start and end using BFS
func (g *Graph) FindShortestPath(start, end int) []int {
	if _, ok1 := g.adjList[start]; !ok1 {
		return nil
	}
	if _, ok2 := g.adjList[end]; !ok2 {
		return nil
	}

	queue := []int{start}
	visited := map[int]bool{start: true}
	parent := make(map[int]int)

	found := false
	for len(queue) > 0 {
		curr := queue[0]
		queue = queue[1:]

		if curr == end {
			found = true
			break
		}

		for _, neighbor := range g.adjList[curr] {
			if !visited[neighbor] {
				visited[neighbor] = true
				parent[neighbor] = curr
				queue = append(queue, neighbor)
			}
		}
	}

	if !found {
		return nil
	}

	// Reconstruct path
	var path []int
	currNode := end
	for currNode != start {
		path = append(path, currNode)
		currNode = parent[currNode]
	}
	path = append(path, start)

	// Reverse path
	for i, j := 0, len(path)-1; i < j; i, j = i+1, j-1 {
		path[i], path[j] = path[j], path[i]
	}

	return path
}

func main() {
	g := NewGraph()
	// Graph structure:
	// 0 - 1 - 3 - 5
	//  \ |  /
	//    2 - 4
	g.AddEdge(0, 1)
	g.AddEdge(0, 2)
	g.AddEdge(1, 2)
	g.AddEdge(1, 3)
	g.AddEdge(2, 4)
	g.AddEdge(3, 4)
	g.AddEdge(3, 5)

	start := 0
	end := 5
	fmt.Println("Graph Edges: 0-1, 0-2, 1-2, 1-3, 2-4, 3-4, 3-5")
	path := g.FindShortestPath(start, end)
	fmt.Printf("Shortest path from %d to %d: %v\n", start, end, path)
}
