def solution(coins, amount):
    unreachable = amount + 1
    dp = [unreachable] * (amount + 1)
    dp[0] = 0
    for total in range(1, amount + 1):
        for coin in coins:
            if coin <= total:
                dp[total] = min(dp[total], dp[total - coin] + 1)
    return -1 if dp[amount] == unreachable else dp[amount]


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    amount = int(tokens[1])
    coins = list(map(int, tokens[2:]))
    print(solution(coins, amount))


if __name__ == "__main__":
    main()

# Input:
# 3 6
# 1 3 4
# Output:
# 2
#
# Input:
# 2 7
# 4 6
# Output:
# -1
#
# Input:
# 2 0
# 2 5
# Output:
# 0
