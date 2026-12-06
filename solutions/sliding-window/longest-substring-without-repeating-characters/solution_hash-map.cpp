#include <string>
#include <unordered_map>
#include <algorithm>

class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        int n = s.length();
        if (n < 2) {
            return n;
        }

        std::unordered_map<char, int> hash_map;
        hash_map[s[0]] = 0;

        int max = 1;
        int l = 0;

        for (int r = 1; r < n; r++) {
            if (hash_map.contains(s[r])) {
                l = std::max(hash_map[s[r]] + 1, l);
            }

            hash_map[s[r]] = r;
            max = std::max(max, r - l + 1);
        }

        return max;
    }
};
