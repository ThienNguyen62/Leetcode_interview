def solution(n):
    result = []
    path = []

    def search(opened, closed):
        if closed == n:
            result.append("".join(path))
            return
        if opened < n:
            path.append("(")
            search(opened + 1, closed)
            path.pop()
        if closed < opened:
            path.append(")")
            search(opened, closed + 1)
            path.pop()

    search(0, 0)
    return result


def main():
    tokens = open(0, encoding="utf-8").read().split()
    if not tokens:
        return
    n = int(tokens[0])
    print(" ".join(solution(n)))


if __name__ == "__main__":
    main()

# Input:
# 2
# Output:
# (()) ()()
#
# Input:
# 4
# Output:
# (((()))) ((()())) ((())()) ((()))() (()(())) (()()()) (()())() (())(()) (())()() ()((())) ()(()()) ()(())() ()()(()) ()()()()
#
# Input:
# 5
# Output:
# ((((())))) (((()()))) (((())())) (((()))()) (((())))() ((()(()))) ((()()())) ((()())()) ((()()))() ((())(())) ((())()()) ((())())() ((()))(()) ((()))()() (()((()))) (()(()())) (()(())()) (()(()))() (()()(())) (()()()()) (()()())() (()())(()) (()())()() (())((())) (())(()()) (())(())() (())()(()) (())()()() ()(((()))) ()((()())) ()((())()) ()((()))() ()(()(())) ()(()()()) ()(()())() ()(())(()) ()(())()() ()()((())) ()()(()()) ()()(())() ()()()(()) ()()()()()
