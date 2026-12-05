def solution(nums):
    farthest = 0
    for index, jump in enumerate(nums):
        if index > farthest:
            return False
        farthest = max(farthest, index + jump)
    return True


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    nums = list(map(int, tokens[1:]))
    print(str(solution(nums)).lower())


if __name__ == "__main__":
    main()

# Input:
# 4
# 2 0 1 0
# Output:
# true
#
# Input:
# 3
# 1 0 2
# Output:
# false
#
# Input:
# 1
# 0
# Output:
# true
