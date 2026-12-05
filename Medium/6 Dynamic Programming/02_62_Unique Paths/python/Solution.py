def solution(m, n):
    rows, cols = max(m, n), min(m, n)
    dp = [1] * cols
    for row in range(1, rows):
        for col in range(1, cols):
            dp[col] += dp[col - 1]
    return dp[-1]


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    m, n = map(int, tokens)
    print(solution(m, n))


if __name__ == "__main__":
    main()

# Input:
# 3 3
# Output:
# 6
#
# Input:
# 1 6
# Output:
# 1
#
# Input:
# 2 4
# Output:
# 4
