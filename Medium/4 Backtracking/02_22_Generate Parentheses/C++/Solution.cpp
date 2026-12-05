#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> solution(int n) {
    std::vector<std::string> result;
    std::string path;
    auto search = [&](auto&& self, int opened, int closed) -> void {
        if (closed == n) {
            result.push_back(path);
            return;
        }
        if (opened < n) {
            path.push_back('(');
            self(self, opened + 1, closed);
            path.pop_back();
        }
        if (closed < opened) {
            path.push_back(')');
            self(self, opened, closed + 1);
            path.pop_back();
        }
    };
    search(search, 0, 0);
    return result;
}

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }
    const auto result = solution(n);
    for (std::size_t i = 0; i < result.size(); ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << result[i];
    }
    std::cout << '\n';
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
