import java.util.Scanner;
import java.util.Arrays;

public class Solution {
    static int solution(int[] coins, int amount) {
        int unreachable = amount + 1;
        int[] dp = new int[amount + 1];
        Arrays.fill(dp, unreachable);
        dp[0] = 0;
        for (int total = 1; total <= amount; ++total) {
            for (int coin : coins) {
                if (coin <= total) {
                    dp[total] = Math.min(dp[total], dp[total - coin] + 1);
                }
            }
        }
        return dp[amount] == unreachable ? -1 : dp[amount];
    }

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        if (!input.hasNext()) {
            return;
        }
        int n = input.nextInt();
        int amount = input.nextInt();
        int[] coins = new int[n];
        for (int i = 0; i < n; i++) {
            coins[i] = input.nextInt();
        }
        System.out.println(solution(coins, amount));
    }
}

/*
Input:
3 6
1 3 4
Output:
2

Input:
2 7
4 6
Output:
-1

Input:
2 0
2 5
Output:
0
*/
