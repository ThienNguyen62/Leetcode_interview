# 322. Coin Change

[Official problem](https://leetcode.com/problems/coin-change/)

Find the minimum number of coins totaling amount, using any denomination as often as needed. Return -1 if the amount is unreachable.

## Examples

```text
Input: coins = [1,2,5], amount = 11
Output: 3
```

Two coins of value 5 and one of value 1 make 11.

```text
Input: coins = [2], amount = 3
Output: -1
```

Coins of value 2 cannot produce an odd amount.

```text
Input: coins = [1], amount = 0
Output: 0
```

An amount of zero needs no coins.

## Constraints

1 ≤ number of denominations ≤ 12. Each is between 1 and 2³¹ − 1. 0 ≤ amount ≤ 10,000.

## Local program

Read the denomination count and amount, then the denominations. Print one integer.
