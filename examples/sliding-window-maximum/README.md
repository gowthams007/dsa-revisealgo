# 🪟 Sliding Window Maximum (Monotonic Deque Pattern)

## 📋 Problem Description
You are given an array of integers `nums`, there is a sliding window of size `k` which is moving from the very left of the array to the very right. You can only see the `k` numbers in the window. Each time the sliding window moves right by one position.

Return the max sliding window.

- **Example**:
  - Input: `nums = [1, 3, -1, -3, 5, 3, 6, 7]`, `k = 3`
  - Output: `[3, 3, 5, 5, 6, 7]`
  - Explanation:
    ```
    Window position                Max
    -------------------------     -----
    [1  3  -1] -3  5  3  6  7       3
     1 [3  -1  -3] 5  3  6  7       3
     1  3 [-1  -3  5] 3  6  7       5
     1  3  -1 [-3  5  3] 6  7       5
     1  3  -1  -3 [5  3  6] 7       6
     1  3  -1  -3  5 [3  6  7]      7
    ```

---

## 🏗️ Algorithmic Intuition
A naive solution would scan the window of size `k` to find the maximum for each window position, resulting in $O(n \cdot k)$ time.
We can optimize this to **$O(n)$ time** using a **Monotonic Deque** (Double-Ended Queue) that stores indices of elements.

The deque will maintain the indices of elements in the current window such that their corresponding values are in **strictly decreasing order** (monotonic decreasing):
1. **Out of Bound Check**: As the window shifts, remove indices from the front of the deque if they fall outside the current window range (`index < i - k + 1`).
2. **Maintain Monotonic Decreasing Order**: Before inserting the index of the current element `nums[i]`, remove indices of elements from the back of the deque that are smaller than or equal to `nums[i]`. These elements can never be the maximum for the current or any future window because `nums[i]` is both larger and will stay in the window longer.
3. **Add Index**: Push the current index `i` to the back of the deque.
4. **Collect Maximum**: Once the window size `k` is reached (i.e. `i >= k - 1`), the maximum element of the current window is always at the front of the deque (`nums[q.front]`).

---

## 📈 Complexity Analysis
- **Time Complexity**: $O(n)$ where $n$ is the number of elements in the array. Each index is pushed and popped from the deque at most once.
- **Space Complexity**: $O(k)$ auxiliary space to store indices in the deque.

---

## 💻 Code Implementations
- ☕ [Java Implementation](SlidingWindowMaximum.java)
- 🐍 [Python Implementation](sliding_window_maximum.py)
- ⚙️ [C++ Implementation](sliding_window_maximum.cpp)
- 🐹 [Go Implementation](sliding_window_maximum.go)
- 🟦 [TypeScript Implementation](sliding_window_maximum.ts)
