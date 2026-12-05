import java.util.Scanner;

public class Solution {
    static boolean solution(char[][] board, String word) {
        for (int row = 0; row < board.length; row++) {
            for (int col = 0; col < board[row].length; col++) {
                if (search(board, word, row, col, 0)) {
                    return true;
                }
            }
        }
        return false;
    }

    private static boolean search(char[][] board, String word, int row, int col, int index) {
        if (row < 0 || row >= board.length || col < 0 || col >= board[row].length
                || board[row][col] != word.charAt(index)) {
            return false;
        }
        if (index + 1 == word.length()) {
            return true;
        }
        char letter = board[row][col];
        board[row][col] = '#';
        boolean found = search(board, word, row + 1, col, index + 1)
                     || search(board, word, row - 1, col, index + 1)
                     || search(board, word, row, col + 1, index + 1)
                     || search(board, word, row, col - 1, index + 1);
        board[row][col] = letter;
        return found;
    }

    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        if (!input.hasNext()) {
            return;
        }
        int rows = input.nextInt();
        int cols = input.nextInt();
        char[][] board = new char[rows][cols];
        for (int row = 0; row < rows; row++) {
            board[row] = input.next().toCharArray();
        }
        String word = input.next();
        System.out.println(solution(board, word));
    }
}

/*
Input:
2 2
AB
CD
ABD
Output:
true

Input:
2 2
AB
CD
ABA
Output:
false

Input:
1 1
z
z
Output:
true
*/
