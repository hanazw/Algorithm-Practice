#include <vector>
#include <algorithm>
#include <iostream>

class Solution {
public:
    std::vector<std::vector<int>> threeSum(std::vector<int>& nums) {
        int n = nums.size();
        if (n < 3) {
            return {};
        }

        std::sort(nums.begin(), nums.end());

        if (nums[0] > 0 || nums[n - 1] < 0) {
            return {};
        }

        std::vector<std::vector<int>> res;
        int i = 0;
        while (i < n && nums[i] <= 0) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                i++;
                continue;
            }
            int left = i + 1;
            int right = n - 1;
            int target = -nums[i];
            while (left < right) {
                int sum = nums[right] + nums[left];
                if (sum > target) {
                    right--;
                } else if (sum < target) {
                    left++;
                } else {
                    res.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;
                    while (left < right && nums[left] == nums[left - 1]) {
                        left++;
                    }
                }
            }
            i++;
        }

        return res;
    }
};

int main(void) {
    std::vector<int> input = {-1,0,1,2,-1,-4};
    Solution sol;
    auto res = sol.threeSum(input);
    for (auto& v : res) {
        std::cout << "[";
        for (auto e : v) {
            std::cout << " " << e;
        }
        std::cout << " ]" << std::endl;
    }
}