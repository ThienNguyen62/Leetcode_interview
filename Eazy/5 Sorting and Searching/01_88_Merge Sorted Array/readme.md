# 88. Merge Sorted Array

[LeetCode problem](https://leetcode.com/problems/merge-sorted-array/)

The first m entries of nums1 and all n entries of nums2 are sorted in nondecreasing order. Merge them into a single sorted sequence stored directly in nums1. Its final n slots are placeholders and do not count as input values. The algorithm modifies nums1 without returning a separate array.

## Example 1

```text
Input: nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
Output: [1,2,2,3,5,6]
```

Merge the three meaningful entries from each array.

## Example 2

```text
Input: nums1 = [1], m = 1, nums2 = [], n = 0
Output: [1]
```

There are no entries to add.

## Example 3

```text
Input: nums1 = [0], m = 0, nums2 = [1], n = 1
Output: [1]
```

The only slot in nums1 is a placeholder.

## Constraints

- `nums1.length = m + n`
- `nums2.length = n`
- `0 <= m, n <= 200`
- `1 <= m + n <= 200`
- `-10^9 <= nums1[i], nums2[j] <= 10^9`

## Follow-up

Can you merge in O(m + n) time?
