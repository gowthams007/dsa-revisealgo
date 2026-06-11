/**
 * Finds the maximum value in each sliding window of size k.
 * Uses an array as a monotonic decreasing deque storing indices of elements.
 * Time Complexity: O(n)
 * Space Complexity: O(k)
 */
function maxSlidingWindow(nums: number[], k: number): number[] {
  if (nums.length === 0 || k <= 0) {
    return [];
  }

  const result: number[] = [];
  const q: number[] = []; // stores indices of elements

  for (let i = 0; i < nums.length; i++) {
    // 1. Remove indices that are out of the window boundary
    if (q.length > 0 && q[0] < i - k + 1) {
      q.shift();
    }

    // 2. Maintain monotonic property: remove smaller values in k range
    while (q.length > 0 && nums[q[q.length - 1]] <= nums[i]) {
      q.pop();
    }

    // 3. Add current element's index
    q.push(i);

    // 4. Record current max once we reach the window size
    if (i >= k - 1) {
      result.push(nums[q[0]]);
    }
  }

  return result;
}

function main(): void {
  const nums = [1, 3, -1, -3, 5, 3, 6, 7];
  const k = 3;
  console.log(`Input Array: [${nums.join(", ")}], Window Size: ${k}`);
  const result = maxSlidingWindow(nums, k);
  console.log(`Sliding Window Maximums: [${result.join(", ")}]`);
}

main();

export {};
