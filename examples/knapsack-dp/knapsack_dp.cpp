#include <iostream>
#include <vector>
#include <algorithm>

/**
 * Solves the 0/1 Knapsack problem using dynamic programming.
 * Uses space-optimized 1D DP array.
 * Time Complexity: O(n * W) where n is number of items, W is capacity
 * Space Complexity: O(W)
 */
int knapsack(const std::vector<int>& values, const std::vector<int>& weights, int W) {
    if (values.empty() || weights.empty() || W <= 0 || values.size() != weights.size()) {
        return 0;
    }

    int n = values.size();
    std::vector<int> dp(W + 1, 0);

    for (int i = 0; i < n; ++i) {
        int val = values[i];
        int wt = weights[i];
        // Traverse backwards
        for (int w = W; w >= wt; --w) {
            dp[w] = std::max(dp[w], dp[w - wt] + val);
        }
    }

    return dp[W];
}

int main() {
    std::vector<int> values = {60, 100, 120};
    std::vector<int> weights = {10, 20, 30};
    int W = 50;

    std::cout << "Values: [";
    for (size_t i = 0; i < values.size(); ++i) {
        std::cout << values[i] << (i == values.size() - 1 ? "" : ", ");
    }
    std::cout << "]\nWeights: [";
    for (size_t i = 0; i < weights.size(); ++i) {
        std::cout << weights[i] << (i == weights.size() - 1 ? "" : ", ");
    }
    std::cout << "]\nKnapsack Capacity: " << W << "\n";

    int max_val = knapsack(values, weights, W);
    std::cout << "Maximum Value in Knapsack: " << max_val << "\n";

    return 0;
}
