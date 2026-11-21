import sys
from collections.abc import Callable


def solution(n: int, is_bad_version: Callable[[int], bool]) -> int:
    left, right = 1, n
    while left < right:
        mid = left + (right - left) // 2
        if is_bad_version(mid):
            right = mid
        else:
            left = mid + 1
    return left


def main() -> None:
    n, bad = map(int, sys.stdin.read().split())

    def is_bad_version(version: int) -> bool:
        return version >= bad

    print(solution(n, is_bad_version))


if __name__ == "__main__":
    main()


# Input:
# 8 6
# Output:
# 6
#
# Input:
# 12 1
# Output:
# 1
#
# Input:
# 2147483647 2147483647
# Output:
# 2147483647
