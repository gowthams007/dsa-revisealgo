package main

import (
	"fmt"
)

// maxSlidingWindow finds the maximum value in each sliding window of size k.
// Uses a slice as a monotonic decreasing deque storing indices of elements.
// Time Complexity: O(n)
// Space Complexity: O(k)
func maxSlidingWindow(nums []int, k int) []int {
	if len(nums) == 0 || k <= 0 {
		return []int{}
	}

	result := make([]int, 0, len(nums)-k+1)
	var q []int // stores indices of elements

	for i := 0; i < len(nums); i++ {
		// 1. Remove indices that are out of the window boundary
		if len(q) > 0 && q[0] < i-k+1 {
			q = q[1:]
		}

		// 2. Maintain monotonic property: remove smaller values in k range
		for len(q) > 0 && nums[q[len(q)-1]] <= nums[i] {
			q = q[:len(q)-1]
		}

		// 3. Add current element's index
		q = append(q, i)

		// 4. Record current max once we reach the window size
		if i >= k-1 {
			result = append(result, nums[q[0]])
		}
	}

	return result
}

func main() {
	nums := []int{1, 3, -1, -3, 5, 3, 6, 7}
	k := 3

	fmt.Printf("Input Array: %v, Window Size: %d\n", nums, k)
	result := maxSlidingWindow(nums, k)
	fmt.Printf("Sliding Window Maximums: %v\n", result)
}
