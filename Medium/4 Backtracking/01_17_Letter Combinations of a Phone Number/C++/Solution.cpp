#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> solution(const std::string& digits) {
    const std::string keypad[] = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    std::vector<std::string> result;
    std::string path;
    auto search = [&](auto&& self, std::size_t index) -> void {
        if (index == digits.size()) {
            result.push_back(path);
            return;
        }
        for (char letter : keypad[digits[index] - '2']) {
            path.push_back(letter);
            self(self, index + 1);
            path.pop_back();
        }
    };
    search(search, 0);
    return result;
}

int main() {
    std::string digits;
    if (!(std::cin >> digits)) {
        return 0;
    }
    const auto result = solution(digits);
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
