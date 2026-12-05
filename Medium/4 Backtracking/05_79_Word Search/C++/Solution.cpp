#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

bool solution(std::vector<std::string>& board, const std::string& word) {
    const int rows = static_cast<int>(board.size());
    const int cols = static_cast<int>(board[0].size());
    auto search = [&](auto&& self, int row, int col, std::size_t index) -> bool {
        if (row < 0 || row >= rows || col < 0 || col >= cols ||
            board[row][col] != word[index]) {
            return false;
        }
        if (index + 1 == word.size()) {
            return true;
        }
        char letter = board[row][col];
        board[row][col] = '#';
        bool found = self(self, row + 1, col, index + 1)
                  || self(self, row - 1, col, index + 1)
                  || self(self, row, col + 1, index + 1)
                  || self(self, row, col - 1, index + 1);
        board[row][col] = letter;
        return found;
    };
    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            if (search(search, row, col, 0)) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    int rows, cols;
    if (!(std::cin >> rows >> cols)) {
        return 0;
    }
    std::vector<std::string> board(rows);
    for (auto& row : board) {
        std::cin >> row;
    }
    std::string word;
    std::cin >> word;
    std::cout << std::boolalpha << solution(board, word) << '\n';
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
