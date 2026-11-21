import java.util.Scanner;
import java.util.StringJoiner;

public class Solution {
    public static void solution(int[] nums1, int m, int[] nums2) {
        int i = m - 1;
        int j = nums2.length - 1;
        int write = nums1.length - 1;
        while (j >= 0) {
            if (i >= 0 && nums1[i] > nums2[j]) {
                nums1[write--] = nums1[i--];
            } else {
                nums1[write--] = nums2[j--];
            }
        }
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int m = scanner.nextInt();
        int n = scanner.nextInt();
        int[] nums1 = new int[m + n];
        int[] nums2 = new int[n];
        for (int i = 0; i < m; i++) {
            nums1[i] = scanner.nextInt();
        }
        for (int i = 0; i < n; i++) {
            nums2[i] = scanner.nextInt();
        }

        solution(nums1, m, nums2);
        StringJoiner output = new StringJoiner(" ");
        for (int num : nums1) {
            output.add(Integer.toString(num));
        }
        System.out.println(output);
    }
}

/*
Input:
3 3
-4 0 5
-2 0 6
Output:
-4 -2 0 0 5 6

Input:
0 3
-5 -5 2
Output:
-5 -5 2

Input:
2 0
-1 0
Output:
-1 0
*/
