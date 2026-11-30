#include "two_sum.h"
#include <gtest/gtest.h>

static void ExpectIndices(std::vector<int> actual, std::vector<int> expected) {
  ASSERT_EQ(actual.size(), 2u);
  std::sort(actual.begin(), actual.end());
  std::sort(expected.begin(), expected.end());
  EXPECT_EQ(actual, expected);
}

TEST(TwoSumTest, Example1) {
  Solution sol;
  ExpectIndices(sol.twoSum({2, 7, 11, 15}, 9), {0, 1});
}

TEST(TwoSumTest, Example2) {
  Solution sol;
  ExpectIndices(sol.twoSum({3, 2, 4}, 6), {1, 2});
}

TEST(TwoSumTest, Example3_DuplicateElements) {
  Solution sol;
  ExpectIndices(sol.twoSum({3, 3}, 6), {0, 1});
}

TEST(TwoSumTest, NegativeNumbers) {
  Solution sol;
  ExpectIndices(sol.twoSum({-1, -2, -3, -4, -5}, -8), {2, 4});
}

TEST(TwoSumTest, LargeInput) {
  Solution sol;
  std::vector<int> nums(10000, 1);
  nums[0] = 5;
  nums[9999] = 4;
  ExpectIndices(sol.twoSum(nums, 9), {0, 9999});
}
