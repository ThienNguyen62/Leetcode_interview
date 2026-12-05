import java.util.Scanner;

public class Solution {
    static boolean solution(int[] nums) {
        int farthest = 0;
        for (int i = 0; i < nums.length; ++i) {
            if (i > farthest) {
                return false;
            }
            farthest = Math.max(farthest, i + nums[i]);
        }
        return true;
    }

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        if (!input.hasNext()) {
            return;
        }
        int n = input.nextInt();
        int[] nums = new int[n];
        for (int i = 0; i < n; i++) {
            nums[i] = input.nextInt();
        }
        System.out.println(solution(nums));
    }
}

/*
Input:
4
2 0 1 0
Output:
true

Input:
3
1 0 2
Output:
false

Input:
1
0
Output:
true
*/
