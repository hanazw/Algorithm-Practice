#include <string>
#include <unordered_set>
#include <algorithm>

class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        int n = s.length();
        if (n < 2) {
            return n;
        }

        std::unordered_set<int> hash_set;
        hash_set.insert(s[0]);

        int max = 1;
        int l = 0;

        for (int r = 1; r < n; r++) {
            if (hash_set.contains(s[r])) {
                while (s[l] != s[r]) {
                    hash_set.erase(s[l]);
                    l++;
                }
                l++;
            } else {
                hash_set.insert(s[r]);
            }

            max = std::max(max, r - l + 1);
        }

        return max;
    }
};
