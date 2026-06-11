# 🔝 Top K Frequent Elements (Priority Queue / Heap Pattern)

## 📋 Problem Description
Given an integer array `nums` and an integer `k`, return the `k` most frequent elements. You may return the answer in any order.

- **Example**:
  - Input: `nums = [1, 1, 1, 2, 2, 3, 4, 4, 4, 4]`, `k = 2`
  - Output: `[1, 4]` (since `4` appears 4 times, `1` appears 3 times, `2` appears 2 times, and `3` appears 1 time)

---

## 🏗️ Algorithmic Intuition
The naive approach is sorting the elements by their frequency, which takes $O(n \log n)$ time.
We can optimize this to **$O(n \log k)$ time** using a **Hash Map** combined with a **Min-Heap (Priority Queue)**:

1. **Count Frequencies**: First, traverse the array and build a frequency hash map where keys are numbers and values are their corresponding frequencies.
2. **Min-Heap of Size $k$**: Iterate through the hash map keys and push each element onto a min-heap (ordered by frequency).
   - If the size of the heap exceeds $k$, pop the top element.
   - Because the heap is a min-heap, popping removes the element with the *lowest* frequency currently in the heap.
   - This ensures the heap always stores the $k$ most frequent elements seen so far.
3. **Extract Results**: Pop all remaining elements from the heap into our result list.

---

## 📈 Complexity Analysis
- **Time Complexity**: $O(n \log k)$ where $n$ is the number of elements in the array. Counting frequencies takes $O(n)$ time. Inserting each of the $d$ unique elements into a heap of size $k$ takes $O(d \log k)$ time. Since $d \le n$, the total time complexity is bounded by $O(n \log k)$.
- **Space Complexity**: $O(n)$ auxiliary space to store frequencies in the HashMap.

---

## 💻 Code Implementations
- ☕ [Java Implementation](TopKFrequent.java)
- 🐍 [Python Implementation](top_k_frequent.py)
- ⚙️ [C++ Implementation](top_k_frequent.cpp)
- 🐹 [Go Implementation](top_k_frequent.go)
- 🟦 [TypeScript Implementation](top_k_frequent.ts)
