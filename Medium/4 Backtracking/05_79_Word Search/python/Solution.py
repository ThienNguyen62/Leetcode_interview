def solution(board, word):
    rows, cols = len(board), len(board[0])

    def search(row, col, index):
        if not (0 <= row < rows and 0 <= col < cols):
            return False
        if board[row][col] != word[index]:
            return False
        if index == len(word) - 1:
            return True
        letter = board[row][col]
        board[row][col] = "#"
        found = (search(row + 1, col, index + 1)
                 or search(row - 1, col, index + 1)
                 or search(row, col + 1, index + 1)
                 or search(row, col - 1, index + 1))
        board[row][col] = letter
        return found

    return any(search(row, col, 0) for row in range(rows) for col in range(cols))


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    rows = int(tokens[0])
    board = [list(row) for row in tokens[2:2 + rows]]
    word = tokens[2 + rows]
    print(str(solution(board, word)).lower())


if __name__ == "__main__":
    main()

# Input:
# 2 2
# AB
# CD
# ABD
# Output:
# true
#
# Input:
# 2 2
# AB
# CD
# ABA
# Output:
# false
#
# Input:
# 1 1
# z
# z
# Output:
# true
