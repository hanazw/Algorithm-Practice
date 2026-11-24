#include <string>
#include <cctype>
#include <iostream>

class Solution {
public:
    bool isPalindrome(std::string s) {
        int head = -1;
        int tail = s.length();
        while (head < tail) {
            while (!std::isalnum(s[++head])) {}
            while (!std::isalnum(s[--tail])) {}
            if (head >= s.length() || tail <= 0) {
                break;
            }
            if (std::tolower(s[head]) != std::tolower(s[tail])) {
                return false;
            }
        }
        return true;
    }
};

int main(void) {
    std::string test = "tab a cat";
    Solution s;
    std::cout << s.isPalindrome(test) << std::endl;
}