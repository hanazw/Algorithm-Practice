#include <vector>
#include <algorithm>

class Solution {
public:
    int maxArea(std::vector<int>& heights) {
        int n = heights.size();
        if (n < 2) {
            return 0;
        }
        
        int result = 0;
        int left = 0, right = n - 1;
        while (left < right) {
            int current = (right - left) * std::min(heights[left], heights[right]);
            result = std::max(result, current);

            if (heights[left] < heights[right]) {
                left++;
            } else {
                right--;
            }
        }

        return result;
    }
};
