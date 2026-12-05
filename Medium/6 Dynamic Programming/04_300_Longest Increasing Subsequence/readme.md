# 300. Longest Increasing Subsequence

[Official problem](https://leetcode.com/problems/longest-increasing-subsequence/)

Find the length of a longest strictly increasing subsequence. Chosen entries retain their original relative order and may skip indices.

## Examples

```text
Input: nums = [10,9,2,5,3,7,101,18]
Output: 4
```

One length-four subsequence is `[2,3,7,101]`.

```text
Input: nums = [0,1,0,3,2,3]
Output: 4
```

One length-four subsequence is `[0,1,2,3]`.

```text
Input: nums = [7,7,7,7,7,7,7]
Output: 1
```

A strictly increasing subsequence cannot use equal values twice.

## Constraints

1 ≤ n ≤ 2,500 and −10,000 ≤ nums[i] ≤ 10,000.

## Follow-up

Aim for `O(n log n)` time.

## Local program

Read n then n integers. Print one integer.
