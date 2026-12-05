def solution(nums):
    result = []
    path = []
    used = [False] * len(nums)

    def search():
        if len(path) == len(nums):
            result.append(path.copy())
            return
        for index, value in enumerate(nums):
            if used[index]:
                continue
            used[index] = True
            path.append(value)
            search()
            path.pop()
            used[index] = False

    search()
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
# [4,7] [7,4]
#
# Input:
# 1
# -2
# Output:
# [-2]
#
# Input:
# 3
# 3 0 -1
# Output:
# [3,0,-1] [3,-1,0] [0,3,-1] [0,-1,3] [-1,3,0] [-1,0,3]
