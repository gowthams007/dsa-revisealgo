import java.util.*;

public class TopKFrequent {
    /**
     * Finds the k most frequent elements in nums.
     * Uses a HashMap to count frequencies and a PriorityQueue as a Min-Heap of size k.
     * Time Complexity: O(n log k)
     * Space Complexity: O(n)
     */
    public static int[] topKFrequent(int[] nums, int k) {
        if (nums == null || nums.length == 0 || k <= 0) {
            return new int[0];
        }

        // 1. Count frequencies
        Map<Integer, Integer> countMap = new HashMap<>();
        for (int num : nums) {
            countMap.put(num, countMap.getOrDefault(num, 0) + 1);
        }

        // 2. Build Min-Heap based on frequency
        // We compare two elements a and b based on countMap.get(a) - countMap.get(b)
        PriorityQueue<Integer> heap = new PriorityQueue<>(Comparator.comparingInt(countMap::get));

        for (int num : countMap.keySet()) {
            heap.offer(num);
            if (heap.size() > k) {
                heap.poll();
            }
        }

        // 3. Extract elements
        int[] result = new int[k];
        for (int i = 0; i < k; i++) {
            result[i] = heap.poll();
        }
        return result;
    }

    public static void main(String[] args) {
        int[] nums = {1, 1, 1, 2, 2, 3, 4, 4, 4, 4};
        int k = 2;
        System.out.println("Input Array: " + Arrays.toString(nums) + ", k: " + k);
        int[] result = topKFrequent(nums, k);
        System.out.println("Top " + k + " Frequent Elements: " + Arrays.toString(result));
    }
}
