# 🎒 0/1 Knapsack Problem (Dynamic Programming Pattern)

## 📋 Problem Description
Given weights and values of $n$ items, put these items in a knapsack of capacity $W$ to get the maximum total value in the knapsack.
In other words, given two integer arrays `val[0..n-1]` and `wt[0..n-1]` which represent values and weights associated with $n$ items respectively, and given an integer $W$ which represents knapsack capacity, find out the maximum value subset of `val[]` such that the sum of the weights of this subset is smaller than or equal to $W$.

You cannot break an item, either pick the complete item or don’t pick it (0-1 property).

- **Example**:
  - Values: `[60, 100, 120]`
  - Weights: `[10, 20, 30]`
  - Capacity $W$: `50`
  - Output: `220` (by selecting items of weight 20 and 30 with value 100 + 120 = 220)

---

## 🏗️ Algorithmic Intuition
The 0/1 Knapsack problem exhibits **overlapping subproblems** and **optimal substructure**, making it a prime candidate for Dynamic Programming.

### DP State Definition
Let $DP[i][w]$ represent the maximum value that can be obtained using a subset of the first $i$ items with a knapsack capacity $w$.

### State Transition
For each item $i$ with weight $wt$ and value $val$, we have two choices:
1. **Exclude the item**: The max value remains $DP[i-1][w]$.
2. **Include the item** (only if $w \ge wt$): The max value becomes $DP[i-1][w-wt] + val$.

Thus, the recurrence relation is:
$$DP[i][w] = \max(DP[i-1][w], DP[i-1][w-wt] + val)$$

### Space Optimization
Notice that to compute the row $i$, we only need the results from the row $i-1$. Therefore, we can optimize space from $O(n \cdot W)$ to **$O(W)$** by using a 1D array `dp[w]`.
To prevent using the current item multiple times, we must iterate **backward** from $W$ down to $wt$ when updating the 1D array.

---

## 📈 Complexity Analysis
- **Time Complexity**: $O(n \cdot W)$ where $n$ is the number of items and $W$ is the capacity of the knapsack. We use nested loops iterating over items and capacities.
- **Space Complexity**: $O(W)$ auxiliary space to store the DP array.

---

## 💻 Code Implementations
- ☕ [Java Implementation](KnapsackDP.java)
- 🐍 [Python Implementation](knapsack_dp.py)
- ⚙️ [C++ Implementation](knapsack_dp.cpp)
- 🐹 [Go Implementation](knapsack_dp.go)
- 🟦 [TypeScript Implementation](knapsack_dp.ts)
