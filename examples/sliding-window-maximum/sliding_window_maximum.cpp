#include <iostream>
#include <vector>
#include <deque>

/**
 * Finds the maximum value in each sliding window of size k.
 * Uses a monotonic decreasing deque storing indices of the elements.
 * Time Complexity: O(n)
 * Space Complexity: O(k)
 */
std::vector<int> maxSlidingWindow(const std::vector<int>& nums, int k) {
    if (nums.empty() || k <= 0) {
        return {};
    }

    std::vector<int> result;
    std::deque<int> q; // Stores indices of elements

    for (int i = 0; i < nums.size(); ++i) {
        // 1. Remove indices that are out of the window boundary
        if (!q.empty() && q.front() < i - k + 1) {
            q.pop_front();
        }

        // 2. Maintain monotonic property: remove smaller values in k range
        while (!q.empty() && nums[q.back()] <= nums[i]) {
            q.pop_back();
        }

        // 3. Add current element's index
        q.push_back(i);

        // 4. Record current max once we reach the window size
        if (i >= k - 1) {
            result.push_back(nums[q.front()]);
        }
    }

    return result;
}

int main() {
    std::vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    std::cout << "Input Array: [";
    for (size_t i = 0; i < nums.size(); ++i) {
        std::cout << nums[i] << (i == nums.size() - 1 ? "" : ", ");
    }
    std::cout << "], Window Size: " << k << "\n";

    std::vector<int> result = maxSlidingWindow(nums, k);

    std::cout << "Sliding Window Maximums: [";
    for (size_t i = 0; i < result.size(); ++i) {
        std::cout << result[i] << (i == result.size() - 1 ? "" : ", ");
    }
    std::cout << "]\n";

    return 0;
}
