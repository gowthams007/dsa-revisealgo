import heapq
from collections import Counter
from typing import List

def topKFrequent(nums: List[int], k: int) -> List[int]:
    """
    Finds the k most frequent elements in nums.
    Uses a HashMap to count frequencies and a Min-Heap of size k.
    Time Complexity: O(n log k)
    Space Complexity: O(n)
    """
    if not nums or k <= 0:
        return []
        
    # 1. Count frequencies using HashMap
    count = Counter(nums)
    
    # 2. Build Min-Heap of size k.
    # heapq in Python compares elements as tuples: (frequency, num)
    heap: List[tuple] = []
    
    for num, freq in count.items():
        heapq.heappush(heap, (freq, num))
        if len(heap) > k:
            heapq.heappop(heap)
            
    # 3. Extract elements from heap
    return [num for freq, num in heap]

def main() -> None:
    nums = [1, 1, 1, 2, 2, 3, 4, 4, 4, 4]
    k = 2
    print(f"Input Array: {nums}, k: {k}")
    result = topKFrequent(nums, k)
    print(f"Top {k} Frequent Elements: {result}")

if __name__ == "__main__":
    main()
