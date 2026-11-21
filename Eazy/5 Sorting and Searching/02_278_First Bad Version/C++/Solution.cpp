#include <functional>
#include <iostream>

int solution(int n, const std::function<bool(int)>& isBadVersion) {
    int left = 1;
    int right = n;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (isBadVersion(mid)) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    return left;
}

int main() {
    int n, bad;
    if (!(std::cin >> n >> bad)) {
        return 0;
    }
    const auto isBadVersion = [bad](int version) { return version >= bad; };
    std::cout << solution(n, isBadVersion) << '\n';
}

/*
Input:
8 6
Output:
6

Input:
12 1
Output:
1

Input:
2147483647 2147483647
Output:
2147483647
*/
