import java.util.Scanner;
import java.util.ArrayList;
import java.util.List;

public class Solution {
    static List<String> solution(String digits) {
        String[] keypad = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        List<String> result = new ArrayList<>();
        search(digits, keypad, 0, new StringBuilder(), result);
        return result;
    }

    private static void search(String digits, String[] keypad, int index,
                               StringBuilder path, List<String> result) {
        if (index == digits.length()) {
            result.add(path.toString());
            return;
        }
        for (char letter : keypad[digits.charAt(index) - '2'].toCharArray()) {
            path.append(letter);
            search(digits, keypad, index + 1, path, result);
            path.setLength(path.length() - 1);
        }
    }

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        if (!input.hasNext()) {
            return;
        }
        String digits = input.next();
        System.out.println(String.join(" ", solution(digits)));
    }
}

/*
Input:
7
Output:
p q r s

Input:
28
Output:
at au av bt bu bv ct cu cv

Input:
9
Output:
w x y z
*/
