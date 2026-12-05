import java.util.Scanner;
import java.util.ArrayList;
import java.util.List;
import java.util.StringJoiner;

public class Solution {
    static List<List<Integer>> solution(int[] nums) {
        List<List<Integer>> result = new ArrayList<>();
        search(nums, new boolean[nums.length], new ArrayList<>(), result);
        return result;
    }

    private static void search(int[] nums, boolean[] used, List<Integer> path,
                               List<List<Integer>> result) {
        if (path.size() == nums.length) {
            result.add(new ArrayList<>(path));
            return;
        }
        for (int i = 0; i < nums.length; i++) {
            if (used[i]) {
                continue;
            }
            used[i] = true;
            path.add(nums[i]);
            search(nums, used, path, result);
            path.remove(path.size() - 1);
            used[i] = false;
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
[4,7] [7,4]

Input:
1
-2
Output:
[-2]

Input:
3
3 0 -1
Output:
[3,0,-1] [3,-1,0] [0,3,-1] [0,-1,3] [-1,3,0] [-1,0,3]
*/
