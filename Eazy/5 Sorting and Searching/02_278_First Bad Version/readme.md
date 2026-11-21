# 278. First Bad Version

[LeetCode problem](https://leetcode.com/problems/first-bad-version/)

Versions are numbered from 1 through n. Once a version is faulty, all later versions are faulty too. Use the provided predicate to locate the first faulty version while keeping the number of API calls low.

```cpp
bool isBadVersion(int version);
```

The value labelled bad in the examples is the judge's hidden threshold. The search receives n and can learn about versions only through the API.

## Example 1

```text
Input: n = 5, bad = 4
Output: 4
```

Version 3 is good and version 4 is bad, so 4 is the boundary.

## Example 2

```text
Input: n = 1, bad = 1
Output: 1
```

There is only one possible version.

## Constraints

- `1 <= bad <= n <= 2^31 - 1`
