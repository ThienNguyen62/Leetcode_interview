from bisect import bisect_left


def solution(nums):
    tails = []
    for value in nums:
        index = bisect_left(tails, value)
        if index == len(tails):
            tails.append(value)
        else:
            tails[index] = value
    return len(tails)


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    nums = list(map(int, tokens[1:]))
    print(solution(nums))


if __name__ == "__main__":
    main()

# Input:
# 5
# 4 1 3 2 5
# Output:
# 3
#
# Input:
# 4
# 2 2 2 2
# Output:
# 1
#
# Input:
# 5
# -4 -2 -3 0 8
# Output:
# 4
