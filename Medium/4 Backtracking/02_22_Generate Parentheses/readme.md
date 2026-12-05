# 22. Generate Parentheses

[Official problem](https://leetcode.com/problems/generate-parentheses/)

List all balanced strings formed using exactly n opening and n closing parentheses.

## Examples

```text
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]
```

```text
Input: n = 1
Output: ["()"]
```

## Constraints

1 ≤ n ≤ 8.

## Local program

One integer n. Print the strings in DFS order, separated by spaces.
