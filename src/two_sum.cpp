#include "two_sum.h"
#include <iostream>
#include <unordered_map>

std::vector<int> Solution::twoSum(const std::vector<int> &nums, int target)
{
    if (nums.empty())
        return {};
    std::unordered_map<int, int> seen;
    for (size_t i = 0; i < nums.size(); ++i) {
        auto comp = target - nums[i];
        if (seen.find(comp) != seen.end()) {
            return {seen[comp], static_cast<int>(i)};
        }
        seen[comp] = i;
    }
    return {};
}
