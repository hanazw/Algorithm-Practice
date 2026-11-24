#include <vector>
#include <unordered_set>

class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
        std::unordered_set<int> hash_set;
        
        for (int num : nums) {
            hash_set.insert(num);
        }

        int max_length = 0;
        for (int num : hash_set) {
            if (hash_set.contains(num - 1)) {
                continue;
            }
            int length = 1;
            int next_num = num + 1;
            while (hash_set.contains(next_num)) {
                length++;
                next_num++;
            }
            if (length > max_length) {
                max_length = length;
            }
        }
        return max_length;
    }
};
