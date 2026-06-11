class MinHeapNode {
  public val: number;
  public freq: number;

  constructor(val: number, freq: number) {
    this.val = val;
    this.freq = freq;
  }
}

class MinHeap {
  private heap: MinHeapNode[];

  constructor() {
    this.heap = [];
  }

  public size(): number {
    return this.heap.length;
  }

  public push(node: MinHeapNode): void {
    this.heap.push(node);
    this.up(this.heap.length - 1);
  }

  public pop(): MinHeapNode | null {
    if (this.heap.length === 0) {
      return null;
    }
    const root = this.heap[0];
    const last = this.heap.pop()!;
    if (this.heap.length > 0) {
      this.heap[0] = last;
      this.down(0);
    }
    return root;
  }

  private up(i: number): void {
    while (i > 0) {
      const p = Math.floor((i - 1) / 2);
      if (this.heap[p].freq <= this.heap[i].freq) {
        break;
      }
      this.swap(p, i);
      i = p;
    }
  }

  private down(i: number): void {
    const len = this.heap.length;
    while (2 * i + 1 < len) {
      let left = 2 * i + 1;
      let right = left + 1;
      let best = left;
      if (right < len && this.heap[right].freq < this.heap[left].freq) {
        best = right;
      }
      if (this.heap[i].freq <= this.heap[best].freq) {
        break;
      }
      this.swap(i, best);
      i = best;
    }
  }

  private swap(i: number, j: number): void {
    const temp = this.heap[i];
    this.heap[i] = this.heap[j];
    this.heap[j] = temp;
  }
}

function topKFrequent(nums: number[], k: number): number[] {
  if (nums.length === 0 || k <= 0) {
    return [];
  }

  // 1. Count frequencies
  const countMap: Map<number, number> = new Map();
  for (const num of nums) {
    countMap.set(num, (countMap.get(num) || 0) + 1);
  }

  // 2. Build Min-Heap of size k
  const heap = new MinHeap();
  for (const [num, freq] of countMap.entries()) {
    heap.push(new MinHeapNode(num, freq));
    if (heap.size() > k) {
      heap.pop();
    }
  }

  // 3. Extract elements
  const result: number[] = [];
  while (heap.size() > 0) {
    const node = heap.pop();
    if (node) {
      result.push(node.val);
    }
  }
  return result;
}

function main(): void {
  const nums = [1, 1, 1, 2, 2, 3, 4, 4, 4, 4];
  const k = 2;
  console.log(`Input Array: [${nums.join(", ")}], k: ${k}`);
  const result = topKFrequent(nums, k);
  console.log(`Top ${k} Frequent Elements: [${result.join(", ")}]`);
}

main();

export {};
