import java.util.Scanner;
import java.util.ArrayList;
import java.util.List;
import java.util.StringJoiner;

public class Solution {
    static List<List<Integer>> solution(int[] nums) {
        List<List<Integer>> result = new ArrayList<>();
        search(nums, 0, new ArrayList<>(), result);
        return result;
    }

    private static void search(int[] nums, int start, List<Integer> path,
                               List<List<Integer>> result) {
        result.add(new ArrayList<>(path));
        for (int i = start; i < nums.length; i++) {
            path.add(nums[i]);
            search(nums, i + 1, path, result);
            path.remove(path.size() - 1);
        }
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
        StringJoiner output = new StringJoiner(" ");
        for (List<Integer> row : solution(nums)) {
            StringJoiner item = new StringJoiner(",", "[", "]");
            for (int value : row) {
                item.add(Integer.toString(value));
            }
            output.add(item.toString());
        }
        System.out.println(output);
    }
}

/*
Input:
2
4 7
Output:
[] [4] [4,7] [7]

Input:
1
-2
Output:
[] [-2]

Input:
3
3 0 -1
Output:
[] [3] [3,0] [3,0,-1] [3,-1] [0] [0,-1] [-1]
*/
