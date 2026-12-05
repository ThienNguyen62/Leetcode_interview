import java.util.Scanner;
import java.util.ArrayList;
import java.util.List;

public class Solution {
    static List<String> solution(int n) {
        List<String> result = new ArrayList<>();
        search(n, 0, 0, new StringBuilder(), result);
        return result;
    }

    private static void search(int n, int opened, int closed,
                               StringBuilder path, List<String> result) {
        if (closed == n) {
            result.add(path.toString());
            return;
        }
        if (opened < n) {
            path.append('(');
            search(n, opened + 1, closed, path, result);
            path.setLength(path.length() - 1);
        }
        if (closed < opened) {
            path.append(')');
            search(n, opened, closed + 1, path, result);
            path.setLength(path.length() - 1);
        }
    }

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        if (!input.hasNext()) {
            return;
        }
        int n = input.nextInt();
        System.out.println(String.join(" ", solution(n)));
    }
}

/*
Input:
2
Output:
(()) ()()

Input:
4
Output:
(((()))) ((()())) ((())()) ((()))() (()(())) (()()()) (()())() (())(()) (())()() ()((())) ()(()()) ()(())() ()()(()) ()()()()

Input:
5
Output:
((((())))) (((()()))) (((())())) (((()))()) (((())))() ((()(()))) ((()()())) ((()())()) ((()()))() ((())(())) ((())()()) ((())())() ((()))(()) ((()))()() (()((()))) (()(()())) (()(())()) (()(()))() (()()(())) (()()()()) (()()())() (()())(()) (()())()() (())((())) (())(()()) (())(())() (())()(()) (())()()() ()(((()))) ()((()())) ()((())()) ()((()))() ()(()(())) ()(()()()) ()(()())() ()(())(()) ()(())()() ()()((())) ()()(()()) ()()(())() ()()()(()) ()()()()()
*/
