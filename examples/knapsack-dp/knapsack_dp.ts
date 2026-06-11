/**
 * Solves the 0/1 Knapsack problem using dynamic programming.
 * Uses space-optimized 1D DP array.
 * Time Complexity: O(n * W) where n is number of items, W is capacity
 * Space Complexity: O(W)
 */
function knapsack(values: number[], weights: number[], W: number): number {
  if (values.length === 0 || weights.length === 0 || W <= 0 || values.length !== weights.length) {
    return 0;
  }

  const n = values.length;
  const dp: number[] = new Array(W + 1).fill(0);

  for (let i = 0; i < n; i++) {
    const val = values[i];
    const wt = weights[i];
    // Traverse backwards
    for (let w = W; w >= wt; w--) {
      dp[w] = Math.max(dp[w], dp[w - wt] + val);
    }
  }

  return dp[W];
}

function main(): void {
  const values = [60, 100, 120];
  const weights = [10, 20, 30];
  const W = 50;

  console.log(`Values: [${values.join(", ")}]`);
  console.log(`Weights: [${weights.join(", ")}]`);
  console.log(`Knapsack Capacity: ${W}`);

  const maxVal = knapsack(values, weights, W);
  console.log(`Maximum Value in Knapsack: ${maxVal}`);
}

main();

export {};
