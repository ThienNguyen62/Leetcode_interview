# 198. House Robber

[LeetCode problem](https://leetcode.com/problems/house-robber/)
You are a professional robber planning to rob houses along a street. Each house has a certain amount of money stashed, the only constraint stopping you from robbing each of them is that adjacent houses have security systems connected and it will automatically contact the police if two adjacent houses were broken into on the same night.

Each entry in `nums` gives the money in a house along a street. Select houses to maximize the total without choosing any adjacent pair.

## Example 1

```text
Input: nums = [1,2,3,1]
Output: 4
```

Take the first and third houses.

## Example 2

```text
Input: nums = [2,7,9,3,1]
Output: 12
```

Take the first, third, and fifth houses.

## Constraints

- `1 <= nums.length <= 100`
- `0 <= nums[i] <= 400`
