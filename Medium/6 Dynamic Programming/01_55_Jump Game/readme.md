# 55. Jump Game

[Official problem](https://leetcode.com/problems/jump-game/)

Starting at index zero of nums, decide whether you can reach its last index. Each entry gives the maximum forward jump from that index.

## Examples

```text
Input: nums = [2,3,1,1,4]
Output: true
```

Jump from index 0 to 1, then from 1 to 4.

```text
Input: nums = [3,2,1,0,4]
Output: false
```

The reachable prefix ends at index 3, whose jump limit is zero.

## Constraints

1 ≤ n ≤ 10,000 and 0 ≤ nums[i] ≤ 100,000.

## Local program

Read n then n integers. Print true or false.
