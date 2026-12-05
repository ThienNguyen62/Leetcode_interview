# 79. Word Search

[Official problem](https://leetcode.com/problems/word-search/)

Decide whether the letters of word can be matched along a path of horizontal or vertical neighbors. A cell can appear at most once on the path.

## Examples

```text
Input: board = [[A,B,C,E],[S,F,C,S],[A,D,E,E]], word = ABCCED
Output: true
```

A → B → C → C → E → D can be traced from the top-left cell.

```text
Input: board = [[A,B,C,E],[S,F,C,S],[A,D,E,E]], word = SEE
Output: true
```

The path can start at the rightmost cell in the middle row, then move down and left.

```text
Input: board = [[A,B,C,E],[S,F,C,S],[A,D,E,E]], word = ABCB
Output: false
```

There is no legal path matching all four letters.

## Constraints

1 ≤ rows, cols ≤ 6. Word length is 1–15. Grid and word contain only English letters, preserving case.

## Follow-up

Consider pruning the search for larger boards. For example, reject a word if the board lacks enough copies of any required letter.

## Local program

Read rows and columns, then one unspaced string per row and one word. Print true or false.
