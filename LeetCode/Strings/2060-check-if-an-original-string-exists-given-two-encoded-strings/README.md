# 2060. Check if an Original String Exists Given Two Encoded Strings

| Field | Value |
| :--- | :--- |
| Platform | LeetCode |
| Problem Number | 2060 |
| Problem ID | `leetcode:2060` |
| Difficulty | Hard |
| Topic | Strings |
| Link | [Problem Statement](https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/submissions/2221977371/?envType=daily-question&envId=2026-12-21) |
| Languages | `cpp` |
| Saved Date | 2026-12-21 |

## Problem Summary

An original string, consisting of lowercase English letters, can be encoded by the following steps:

* Arbitrarily **split** it into a **sequence** of some number of **non-empty** substrings.

* Arbitrarily choose some elements (possibly none) of the sequence, and **replace** each with **its length** (as a numeric string).

* **Concatenate** the sequence as the encoded string.

For example, **one way** to encode an original string `"abcdefghijklmnop"` might be:

* Split it as a sequence: `["ab", "cdefghijklmn", "o", "p"]`.

* Choose the second and third elements to be replaced by their lengths, respectively. The sequence becomes `["ab", "12", "1", "p"]`.

* Concatenate the elements of the sequence to get the encoded string: `"ab121p"`.

Given two encoded strings `s1` and `s2`, consisting of lowercase English letters and digits `1-9` (inclusive), return `true`* if there exists an original string that could be encoded as **both** *`s1`* and *`s2`*. Otherwise, return *`false`.

**Note**: The test cases are generated such that the number of consecutive digits in `s1` and `s2` does not exceed `3`.

 

**Example 1:**

```
Input: s1 = "internationalization", s2 = "i18n"
Output: true
Explanation: It is possible that "internationalization" was the original string.
- "internationalization" 
  -&gt; Split:       ["internationalization"]
  -&gt; Do not replace any element
  -&gt; Concatenate:  "internationalization", which is s1.
- "internationalization"
  -&gt; Split:       ["i", "nternationalizatio", "n"]
  -&gt; Replace:     ["i", "18",                 "n"]
  -&gt; Concatenate:  "i18n", which is s2
```

**Example 2:**

```
Input: s1 = "l123e", s2 = "44"
Output: true
Explanation: It is possible that "leetcode" was the original string.
- "leetcode" 
  -&gt; Split:      ["l", "e", "et", "cod", "e"]
  -&gt; Replace:    ["l", "1", "2",  "3",   "e"]
  -&gt; Concatenate: "l123e", which is s1.
- "leetcode" 
  -&gt; Split:      ["leet", "code"]
  -&gt; Replace:    ["4",    "4"]
  -&gt; Concatenate: "44", which is s2.
```

**Example 3:**

```
Input: s1 = "a5b", s2 = "c5b"
Output: false
Explanation: It is impossible.
- The original string encoded as s1 must start with the letter 'a'.
- The original string encoded as s2 must start with the letter 'c'.
```

 

**Constraints:**

* `1 &lt;= s1.length, s2.length &lt;= 40`

* `s1` and `s2` consist of digits `1-9` (inclusive), and lowercase English letters only.

* The number of consecutive digits in `s1` and `s2` does not exceed `3`.

## Approaches & Complexity

| Approach | Language | Time | Space | Notes |
| :--- | :--- | :--- | :--- | :--- |
| Default implementation | `cpp` | Not documented | Not documented | — |

## Implementations

- [solution.cpp](./solution.cpp) — `cpp` (Default implementation)

<!-- dsasync:problem-readme -->
