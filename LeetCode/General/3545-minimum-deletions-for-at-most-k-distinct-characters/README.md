# 3545. Minimum Deletions for At Most K Distinct Characters

| Field | Value |
| :--- | :--- |
| Platform | LeetCode |
| Problem Number | 3545 |
| Problem ID | `leetcode:3545` |
| Difficulty | Easy |
| Link | [Problem Statement](https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/submissions/2222634680/?envType=daily-question&envId=2026-12-22) |
| Languages | `cpp` |
| Saved Date | 2026-12-22 |

## Problem Summary

You are given a string `s` consisting of lowercase English letters, and an integer `k`.

Your task is to delete some (possibly none) of the characters in the string so that the number of **distinct** characters in the resulting string is **at most** `k`.

Return the **minimum** number of deletions required to achieve this.

 

**Example 1:**

**Input:** s = "abc", k = 2

**Output:** 1

**Explanation:**

* `s` has three distinct characters: `'a'`, `'b'` and `'c'`, each with a frequency of 1.

* Since we can have at most `k = 2` distinct characters, remove all occurrences of any one character from the string.

* For example, removing all occurrences of `'c'` results in at most `k` distinct characters. Thus, the answer is 1.

**Example 2:**

**Input:** s = "aabb", k = 2

**Output:** 0

**Explanation:**

* `s` has two distinct characters (`'a'` and `'b'`) with frequencies of 2 and 2, respectively.

* Since we can have at most `k = 2` distinct characters, no deletions are required. Thus, the answer is 0.

**Example 3:**

**Input:** s = "yyyzz", k = 1

**Output:** 2

**Explanation:**

* `s` has two distinct characters (`'y'` and `'z'`) with frequencies of 3 and 2, respectively.

* Since we can have at most `k = 1` distinct character, remove all occurrences of any one character from the string.

* Removing all `'z'` results in at most `k` distinct characters. Thus, the answer is 2.

 

**Constraints:**

* `1 &lt;= s.length &lt;= 16`

* `1 &lt;= k &lt;= 16`

* `s` consists only of lowercase English letters.

## Approaches & Complexity

| Approach | Language | Time | Space | Notes |
| :--- | :--- | :--- | :--- | :--- |
| Default implementation | `cpp` | Not documented | Not documented | — |

## Implementations

- [solution.cpp](./solution.cpp) — `cpp` (Default implementation)

<!-- dsasync:problem-readme -->
