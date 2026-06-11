from collections import deque
from typing import List

def maxSlidingWindow(nums: List[int], k: int) -> List[int]:
    """
    Finds the maximum value in each sliding window of size k.
    Uses a monotonic decreasing deque storing indices of the elements.
    Time Complexity: O(n)
    Space Complexity: O(k)
    """
    if not nums or k == 0:
        return []
    
    result: List[int] = []
    # Deque stores indices of elements in nums.
    # The elements corresponding to these indices are in strictly decreasing order.
    q = deque()
    
    for i in range(len(nums)):
        # 1. Remove indices of elements that are out of the current window boundary
        if q and q[0] < i - k + 1:
            q.popleft()
            
        # 2. Maintain the monotonic property: remove indices of elements that are
        # smaller than the current element from the back of the queue
        while q and nums[q[-1]] <= nums[i]:
            q.pop()
            
        # 3. Add the current element's index to the deque
        q.append(i)
        
        # 4. If the window has reached size k, the maximum element is at the front
        if i >= k - 1:
            result.append(nums[q[0]])
            
    return result

def main() -> None:
    nums = [1, 3, -1, -3, 5, 3, 6, 7]
    k = 3
    print(f"Input Array: {nums}, Window Size: {k}")
    result = maxSlidingWindow(nums, k)
    print(f"Sliding Window Maximums: {result}")

if __name__ == "__main__":
    main()
