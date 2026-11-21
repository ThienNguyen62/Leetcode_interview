import sys


def solution(nums1: list[int], m: int, nums2: list[int]) -> None:
    i = m - 1
    j = len(nums2) - 1
    write = len(nums1) - 1
    while j >= 0:
        if i >= 0 and nums1[i] > nums2[j]:
            nums1[write] = nums1[i]
            i -= 1
        else:
            nums1[write] = nums2[j]
            j -= 1
        write -= 1


def main() -> None:
    tokens = (int(token) for line in sys.stdin for token in line.split())
    m = next(tokens)
    n = next(tokens)
    nums1 = [0] * (m + n)
    for i in range(m):
        nums1[i] = next(tokens)
    nums2 = [next(tokens) for _ in range(n)]
    solution(nums1, m, nums2)
    print(*nums1)


if __name__ == "__main__":
    main()


# Input:
# 3 3
# -4 0 5
# -2 0 6
# Output:
# -4 -2 0 0 5 6
#
# Input:
# 0 3
# -5 -5 2
# Output:
# -5 -5 2
#
# Input:
# 2 0
# -1 0
# Output:
# -1 0
