#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& numbers, int target) {
        int idx1 = 0;
        int idx2 = numbers.size() - 1;
        while (true) {
            if (numbers[idx1] + numbers[idx2] > target) {
                idx2--;
                continue;
            }

            if (numbers[idx1] + numbers[idx2] < target) {
                idx1++;
                continue;
            }

            if (numbers[idx1] + numbers[idx2] == target) {
                return {idx1 + 1, idx2 + 1};
            }
        }
        return {};
    }
};