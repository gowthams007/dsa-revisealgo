# 🔢 Two Sum (HashMap Hashing Pattern)

## 📋 Problem Description
Given an array of integers `nums` and an integer `target`, return indices of the two numbers such that they add up to `target`.

You may assume that each input would have exactly one solution, and you may not use the same element twice. You can return the answer in any order.

- **Example**:
  - Input: `nums = [2, 7, 11, 15]`, `target = 9`
  - Output: `[0, 1]` (Since `nums[0] + nums[1] == 9`, we return `[0, 1]`)

---

## 🏗️ Algorithmic Intuition
Instead of testing all pairs using nested loops ($O(n^2)$ complexity), we can use a **HashMap** (Hash Table) to store the indices of the values we have already seen.

For each number `nums[i]`, we check if its complement (`target - nums[i]`) exists in our HashMap.
1. If it does, we have found our pair and return their indices: `[map.get(complement), i]`.
2. If it does not, we insert the current number and its index `i` into the HashMap and continue.

This resolves the problem in a single pass of the array!

---

## 📈 Complexity Analysis
- **Time Complexity**: $O(n)$ where $n$ is the number of elements in the array. We only traverse the list once, and hash table lookups take $O(1)$ average time.
- **Space Complexity**: $O(n)$ because we store up to $n$ elements in the HashMap in the worst case.

---

## 💻 Code Implementations
- ☕ [Java Implementation](TwoSum.java)
- 🐍 [Python Implementation](two_sum.py)
- ⚙️ [C++ Implementation](two_sum.cpp)
- 🐹 [Go Implementation](two_sum.go)
- 🟦 [TypeScript Implementation](two_sum.ts)
