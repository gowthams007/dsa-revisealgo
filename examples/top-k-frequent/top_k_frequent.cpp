#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>

/**
 * Finds the k most frequent elements in nums.
 * Uses an unordered_map to count frequencies and a min-heap of size k.
 * Time Complexity: O(n log k)
 * Space Complexity: O(n)
 */
std::vector<int> topKFrequent(const std::vector<int>& nums, int k) {
    if (nums.empty() || k <= 0) {
        return {};
    }

    // 1. Count frequencies
    std::unordered_map<int, int> countMap;
    for (int num : nums) {
        countMap[num]++;
    }

    // 2. Build Min-Heap of size k.
    // Elements in priority_queue are pairs: (frequency, num)
    // Custom comparator to make it a min-heap
    auto comp = [](const std::pair<int, int>& a, const std::pair<int, int>& b) {
        return a.first > b.first;
    };
    std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, decltype(comp)> minHeap(comp);

    for (auto const& [num, freq] : countMap) {
        minHeap.push({freq, num});
        if (minHeap.size() > k) {
            minHeap.pop();
        }
    }

    // 3. Extract elements
    std::vector<int> result;
    while (!minHeap.empty()) {
        result.push_back(minHeap.top().second);
        minHeap.pop();
    }
    return result;
}

int main() {
    std::vector<int> nums = {1, 1, 1, 2, 2, 3, 4, 4, 4, 4};
    int k = 2;

    std::cout << "Input Array: [";
    for (size_t i = 0; i < nums.size(); ++i) {
        std::cout << nums[i] << (i == nums.size() - 1 ? "" : ", ");
    }
    std::cout << "], k: " << k << "\n";

    std::vector<int> result = topKFrequent(nums, k);

    std::cout << "Top " << k << " Frequent Elements: [";
    for (size_t i = 0; i < result.size(); ++i) {
        std::cout << result[i] << (i == result.size() - 1 ? "" : ", ");
    }
    std::cout << "]\n";

    return 0;
}
