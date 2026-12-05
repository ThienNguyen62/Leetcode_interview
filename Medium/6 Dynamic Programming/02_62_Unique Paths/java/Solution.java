import java.util.Scanner;
import java.util.Arrays;

public class Solution {
    static int solution(int m, int n) {
        int rows = Math.max(m, n);
        int cols = Math.min(m, n);
        int[] dp = new int[cols];
        Arrays.fill(dp, 1);
        for (int row = 1; row < rows; ++row) {
            for (int col = 1; col < cols; ++col) {
                dp[col] += dp[col - 1];
            }
        }
        return dp[cols - 1];
    }

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        if (!input.hasNext()) {
            return;
        }
        int m = input.nextInt();
        int n = input.nextInt();
        System.out.println(solution(m, n));
    }
}

/*
Input:
3 3
Output:
6

Input:
1 6
Output:
1

Input:
2 4
Output:
4
*/
