import java.util.Scanner;

public class Solution {
    static int solution(int[] nums) {
        int[] tails = new int[nums.length];
        int length = 0;
        for (int value : nums) {
            int low = 0;
            int high = length;
            while (low < high) {
                int middle = low + (high - low) / 2;
                if (tails[middle] < value) {
                    low = middle + 1;
                } else {
                    high = middle;
                }
            }
            tails[low] = value;
            if (low == length) {
                length++;
            }
        }
        return length;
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
5
4 1 3 2 5
Output:
3

Input:
4
2 2 2 2
Output:
1

Input:
5
-4 -2 -3 0 8
Output:
4
*/
