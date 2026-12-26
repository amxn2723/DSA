# 3842. Toggle Light Bulbs

| Field | Value |
| :--- | :--- |
| Platform | LeetCode |
| Problem Number | 3842 |
| Problem ID | `leetcode:3842` |
| Difficulty | Easy |
| Link | [Problem Statement](https://leetcode.com/problems/toggle-light-bulbs/submissions/2225208854/?envType=daily-question&envId=2026-12-26) |
| Languages | `cpp` |
| Saved Date | 2026-12-26 |

## Problem Summary

You are given an array `bulbs` of integers between 1 and 100.

There are 100 light bulbs numbered from 1 to 100. All of them are switched off initially.

For each element `bulbs[i]` in the array `bulbs`:

* If the `bulbs[i]^th` light bulb is currently off, switch it on.

* Otherwise, switch it off.

Return the list of integers denoting the light bulbs that are on in the end, **sorted** in **ascending** order. If no bulb is on, return an empty list.

 

**Example 1:**

**Input:** bulbs = [10,30,20,10]

**Output:** [20,30]

**Explanation:**

* The `bulbs[0] = 10^th` light bulb is currently off. We switch it on.

* The `bulbs[1] = 30^th` light bulb is currently off. We switch it on.

* The `bulbs[2] = 20^th` light bulb is currently off. We switch it on.

* The `bulbs[3] = 10^th` light bulb is currently on. We switch it off.

* In the end, the 20^th and the 30^th light bulbs are on.

**Example 2:**

**Input:** bulbs = [100,100]

**Output:** []

**Explanation:**

* The `bulbs[0] = 100^th` light bulb is currently off. We switch it on.

* The `bulbs[1] = 100^th` light bulb is currently on. We switch it off.

* In the end, no light bulb is on.

 

**Constraints:**

* `1 &lt;= bulbs.length &lt;= 100`

* `1 &lt;= bulbs[i] &lt;= 100`

## Approaches & Complexity

| Approach | Language | Time | Space | Notes |
| :--- | :--- | :--- | :--- | :--- |
| Default implementation | `cpp` | Not documented | Not documented | — |

## Implementations

- [solution.cpp](./solution.cpp) — `cpp` (Default implementation)

<!-- dsasync:problem-readme -->
