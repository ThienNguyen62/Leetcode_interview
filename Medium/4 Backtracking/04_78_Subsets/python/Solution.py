def solution(nums):
    result = []
    path = []

    def search(start):
        result.append(path.copy())
        for index in range(start, len(nums)):
            path.append(nums[index])
            search(index + 1)
            path.pop()

    search(0)
    return result


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    nums = list(map(int, tokens[1:]))
    print(" ".join("[" + ",".join(map(str, row)) + "]" for row in solution(nums)))


if __name__ == "__main__":
    main()

# Input:
# 2
# 4 7
# Output:
# [] [4] [4,7] [7]
#
# Input:
# 1
# -2
# Output:
# [] [-2]
#
# Input:
# 3
# 3 0 -1
# Output:
# [] [3] [3,0] [3,0,-1] [3,-1] [0] [0,-1] [-1]
