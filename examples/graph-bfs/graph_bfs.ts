class Graph {
  private adjList: Map<number, number[]>;

  constructor() {
    this.adjList = new Map();
  }

  public addEdge(u: number, v: number): void {
    if (!this.adjList.has(u)) {
      this.adjList.set(u, []);
    }
    if (!this.adjList.has(v)) {
      this.adjList.set(v, []);
    }
    // Undirected graph
    this.adjList.get(u)!.push(v);
    this.adjList.get(v)!.push(u);
  }

  public findShortestPath(start: number, end: number): number[] {
    if (!this.adjList.has(start) || !this.adjList.has(end)) {
      return [];
    }

    const queue: number[] = [start];
    const visited: Set<number> = new Set([start]);
    const parent: Map<number, number> = new Map();

    let found = false;
    while (queue.length > 0) {
      const curr = queue.shift()!;
      if (curr === end) {
        found = true;
        break;
      }

      const neighbors = this.adjList.get(curr) || [];
      for (const neighbor of neighbors) {
        if (!visited.has(neighbor)) {
          visited.add(neighbor);
          parent.set(neighbor, curr);
          queue.push(neighbor);
        }
      }
    }

    if (!found) {
      return [];
    }

    // Reconstruct path
    const path: number[] = [];
    let currNode = end;
    while (currNode !== start) {
      path.push(currNode);
      currNode = parent.get(currNode)!;
    }
    path.push(start);
    return path.reverse();
  }
}

function main(): void {
  const g = new Graph();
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

  const start = 0;
  const end = 5;
  console.log("Graph Edges: 0-1, 0-2, 1-2, 1-3, 2-4, 3-4, 3-5");
  const path = g.findShortestPath(start, end);
  console.log(`Shortest path from ${start} to ${end}: [${path.join(", ")}]`);
}

main();

export {};
