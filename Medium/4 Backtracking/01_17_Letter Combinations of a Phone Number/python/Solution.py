def solution(digits):
    keypad = ["abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"]
    result = []
    path = []

    def search(index):
        if index == len(digits):
            result.append("".join(path))
            return
        for letter in keypad[int(digits[index]) - 2]:
            path.append(letter)
            search(index + 1)
            path.pop()

    search(0)
    return result


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    digits = tokens[0]
    print(" ".join(solution(digits)))


if __name__ == "__main__":
    main()

# Input:
# 7
# Output:
# p q r s
#
# Input:
# 28
# Output:
# at au av bt bu bv ct cu cv
#
# Input:
# 9
# Output:
# w x y z
