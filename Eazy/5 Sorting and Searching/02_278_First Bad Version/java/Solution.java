import java.util.Scanner;
import java.util.function.IntPredicate;

public class Solution {
    public static int solution(int n, IntPredicate isBadVersion) {
        int left = 1;
        int right = n;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion.test(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int n = scanner.nextInt();
        int bad = scanner.nextInt();
        IntPredicate isBadVersion = version -> version >= bad;
        System.out.println(solution(n, isBadVersion));
    }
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
