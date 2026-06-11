from typing import List

def knapsack(values: List[int], weights: List[int], W: int) -> int:
    """
    Solves the 0/1 Knapsack problem using dynamic programming.
    Uses space-optimized 1D DP array.
    Time Complexity: O(n * W) where n is number of items, W is capacity
    Space Complexity: O(W)
    """
    if not values or not weights or W <= 0 or len(values) != len(weights):
        return 0

    n = len(values)
    # dp[w] will store the maximum value with capacity w
    dp = [0] * (W + 1)

    for i in range(n):
        val = values[i]
        wt = weights[i]
        # Traverse backwards to ensure we only use each item once (0/1 knapsack property)
        for w in range(W, wt - 1, -1):
            dp[w] = max(dp[w], dp[w - wt] + val)

    return dp[W]

def main() -> None:
    values = [60, 100, 120]
    weights = [10, 20, 30]
    W = 50
    print(f"Values: {values}")
    print(f"Weights: {weights}")
    print(f"Knapsack Capacity: {W}")
    max_val = knapsack(values, weights, W)
    print(f"Maximum Value in Knapsack: {max_val}")

if __name__ == "__main__":
    main()
