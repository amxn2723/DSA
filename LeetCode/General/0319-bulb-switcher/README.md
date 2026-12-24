# 319. Bulb Switcher

| Field | Value |
| :--- | :--- |
| Platform | LeetCode |
| Problem Number | 319 |
| Problem ID | `leetcode:319` |
| Difficulty | Medium |
| Link | [Problem Statement](https://leetcode.com/problems/bulb-switcher/submissions/2224103588/?envType=daily-question&envId=2026-12-24) |
| Languages | `cpp` |
| Saved Date | 2026-12-24 |

## Problem Summary

There are `n` bulbs that are initially off. You first turn on all the bulbs, then you turn off every second bulb.

On the third round, you toggle every third bulb (turning on if it's off or turning off if it's on). For the `i^th` round, you toggle every `i` bulb. For the `n^th` round, you only toggle the last bulb.

Return *the number of bulbs that are on after `n` rounds*.

 

**Example 1:**

![](https://assets.leetcode.com/uploads/2020/11/05/bulb.jpg)

```
Input: n = 3
Output: 1
Explanation: At first, the three bulbs are [off, off, off].
After the first round, the three bulbs are [on, on, on].
After the second round, the three bulbs are [on, off, on].
After the third round, the three bulbs are [on, off, off]. 
So you should return 1 because there is only one bulb is on.
```

**Example 2:**

```
Input: n = 0
Output: 0
```

**Example 3:**

```
Input: n = 1
Output: 1
```

 

**Constraints:**

* `0 &lt;= n &lt;= 10^9`

## Approaches & Complexity

| Approach | Language | Time | Space | Notes |
| :--- | :--- | :--- | :--- | :--- |
| Default implementation | `cpp` | Not documented | Not documented | — |

## Implementations

- [solution.cpp](./solution.cpp) — `cpp` (Default implementation)

<!-- dsasync:problem-readme -->
