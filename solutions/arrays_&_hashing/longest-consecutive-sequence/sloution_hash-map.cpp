#include <vector>
#include <unordered_map>

class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
        std::unordered_map<int, int> hash_map;
        
        int max_length = 0;
        for (int num : nums) {
            if (hash_map[num]) {
                continue;
            }
            hash_map[num] = hash_map[num - 1] + hash_map[num + 1] + 1;
            hash_map[num - hash_map[num - 1]] = hash_map[num];
            hash_map[num + hash_map[num + 1]] = hash_map[num];
            if (hash_map[num] > max_length) {
                max_length = hash_map[num];
            }
        }
        return max_length;
    }
};
