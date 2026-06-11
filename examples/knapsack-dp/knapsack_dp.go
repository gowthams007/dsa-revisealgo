package main

import (
	"fmt"
)

// knapsack solves the 0/1 Knapsack problem using dynamic programming
// Uses space-optimized 1D DP array
// Time Complexity: O(n * W) where n is number of items, W is capacity
// Space Complexity: O(W)
func knapsack(values []int, weights []int, W int) int {
	if len(values) == 0 || len(weights) == 0 || W <= 0 || len(values) != len(weights) {
		return 0
	}

	n := len(values)
	dp := make([]int, W+1)

	for i := 0; i < n; i++ {
		val := values[i]
		wt := weights[i]
		// Traverse backwards
		for w := W; w >= wt; w-- {
			if dp[w-wt]+val > dp[w] {
				dp[w] = dp[w-wt] + val
			}
		}
	}

	return dp[W]
}

func main() {
	values := []int{60, 100, 120}
	weights := []int{10, 20, 30}
	W := 50

	fmt.Printf("Values: %v\n", values)
	fmt.Printf("Weights: %v\n", weights)
	fmt.Printf("Knapsack Capacity: %d\n", W)

	maxVal := knapsack(values, weights, W)
	fmt.Printf("Maximum Value in Knapsack: %d\n", maxVal)
}
