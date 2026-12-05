#include <vector>
#include <algorithm>
#include <iostream>

class Solution {
public:
    int trap(std::vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n - 1;
        while (left < n - 1 && height[left] < height[left + 1]) {
            left++;
        }
        while (right > 1 && height[right] < height[right - 1]) {
            right--;
        }
        if (left >= n - 1 || right <= 1 || left >= right - 1) {
            return 0;
        }

        // std::cout << left << " " << right << std::endl;

        std::vector<int> left_max(n, 0);
        std::vector<int> right_max(n, 0);
        left_max[0] = height[0];
        right_max[n - 1] = height[n - 1];
        for (int i = 1; i < n; i++) {
            left_max[i] = std::max(left_max[i - 1], height[i]);
            right_max[n - 1 - i] = std::max(right_max[n - i], height[n - 1 - i]);
        }

        // for (int i = 1; i < n; i++) {
        //     std::cout << i << " l-" << left_max[i] << " r-" << right_max[i] << std::endl;
        // }

        int res = 0;
        for (int i = left + 1; i < right; i++) {
            res += std::max(0, std::min(left_max[i], right_max[i]) - height[i]);
            // std::cout << i << " " << res << std::endl;
        }
        return res;
    }
};

int main() {
    std::vector<int> height = {4,2,0,3,2,5};
    Solution sol;
    std::cout << sol.trap(height) << std::endl;
}