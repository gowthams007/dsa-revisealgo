import java.util.Arrays;

public class KnapsackDP {
    /**
     * Solves the 0/1 Knapsack problem using dynamic programming.
     * Uses space-optimized 1D DP array.
     * Time Complexity: O(n * W) where n is number of items, W is capacity
     * Space Complexity: O(W)
     */
    public static int knapsack(int[] values, int[] weights, int W) {
        if (values == null || weights == null || W <= 0 || values.length != weights.length) {
            return 0;
        }

        int n = values.length;
        int[] dp = new int[W + 1];

        for (int i = 0; i < n; i++) {
            int val = values[i];
            int wt = weights[i];
            // Traverse backwards to ensure each item is used at most once
            for (int w = W; w >= wt; w--) {
                dp[w] = Math.max(dp[w], dp[w - wt] + val);
            }
        }

        return dp[W];
    }

    public static void main(String[] args) {
        int[] values = {60, 100, 120};
        int[] weights = {10, 20, 30};
        int W = 50;

        System.out.println("Values: " + Arrays.toString(values));
        System.out.println("Weights: " + Arrays.toString(weights));
        System.out.println("Knapsack Capacity: " + W);

        int maxVal = knapsack(values, weights, W);
        System.out.println("Maximum Value in Knapsack: " + maxVal);
    }
}
