# 2104. Sum of Subarray Ranges

| Field | Value |
| :--- | :--- |
| Platform | LeetCode |
| Problem Number | 2104 |
| Problem ID | `leetcode:2104` |
| Difficulty | Medium |
| Topic | Arrays |
| Link | [Problem Statement](https://leetcode.com/problems/sum-of-subarray-ranges/submissions/2221197382/?envType=daily-question&envId=2026-12-20) |
| Languages | `cpp` |
| Saved Date | 2026-12-20 |

## Problem Summary

You are given an integer array `nums`. The **range** of a subarray of `nums` is the difference between the largest and smallest element in the subarray.

Return *the **sum of all** subarray ranges of *`nums`*.*

A subarray is a contiguous **non-empty** sequence of elements within an array.

 

**Example 1:**

```
Input: nums = [1,2,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0 
[2], range = 2 - 2 = 0
[3], range = 3 - 3 = 0
[1,2], range = 2 - 1 = 1
[2,3], range = 3 - 2 = 1
[1,2,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
```

**Example 2:**

```
Input: nums = [1,3,3]
Output: 4
Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0
[3], range = 3 - 3 = 0
[3], range = 3 - 3 = 0
[1,3], range = 3 - 1 = 2
[3,3], range = 3 - 3 = 0
[1,3,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.
```

**Example 3:**

```
Input: nums = [4,-2,-3,4,1]
Output: 59
Explanation: The sum of all subarray ranges of nums is 59.
```

 

**Constraints:**

* `1 &lt;= nums.length &lt;= 1000`

* `-10^9 &lt;= nums[i] &lt;= 10^9`

 

**Follow-up:** Could you find a solution with `O(n)` time complexity?

## Approaches & Complexity

| Approach | Language | Time | Space | Notes |
| :--- | :--- | :--- | :--- | :--- |
| Default implementation | `cpp` | Not documented | Not documented | — |

## Implementations

- [solution.cpp](./solution.cpp) — `cpp` (Default implementation)

<!-- dsasync:problem-readme -->
