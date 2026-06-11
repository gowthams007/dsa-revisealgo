package main

import (
	"container/heap"
	"fmt"
)

// Item defines the structure of elements stored in the min-heap
type Item struct {
	val  int
	freq int
}

// MinHeap implements heap.Interface and holds Items
type MinHeap []Item

func (h MinHeap) Len() int           { return len(h) }
func (h MinHeap) Less(i, j int) bool { return h[i].freq < h[j].freq }
func (h MinHeap) Swap(i, j int)      { h[i], h[j] = h[j], h[i] }

func (h *MinHeap) Push(x interface{}) {
	*h = append(*h, x.(Item))
}

func (h *MinHeap) Pop() interface{} {
	old := *h
	n := len(old)
	item := old[n-1]
	*h = old[0 : n-1]
	return item
}

// topKFrequent finds the k most frequent elements in nums
func topKFrequent(nums []int, k int) []int {
	if len(nums) == 0 || k <= 0 {
		return []int{}
	}

	// 1. Count frequencies
	countMap := make(map[int]int)
	for _, num := range nums {
		countMap[num]++
	}

	// 2. Build Min-Heap of size k
	h := &MinHeap{}
	heap.Init(h)

	for num, freq := range countMap {
		heap.Push(h, Item{val: num, freq: freq})
		if h.Len() > k {
			heap.Pop(h)
		}
	}

	// 3. Extract elements
	result := make([]int, k)
	for i := 0; i < k; i++ {
		item := heap.Pop(h).(Item)
		result[i] = item.val
	}

	return result
}

func main() {
	nums := []int{1, 1, 1, 2, 2, 3, 4, 4, 4, 4}
	k := 2

	fmt.Printf("Input Array: %v, k: %d\n", nums, k)
	result := topKFrequent(nums, k)
	fmt.Printf("Top %d Frequent Elements: %v\n", k, result)
}
