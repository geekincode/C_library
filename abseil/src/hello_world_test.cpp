#include <gtest/gtest.h>
#include <vector>
#include <string>
#include "absl/strings/str_join.h"

TEST(AbseilTest, StrJoinBasic) {
  std::vector<std::string> v = {"foo", "bar", "baz"};
  std::string result = absl::StrJoin(v, "-");
  EXPECT_EQ(result, "foo-bar-baz");
}

TEST(AbseilTest, StrJoinEmpty) {
  std::vector<std::string> v;
  std::string result = absl::StrJoin(v, "-");
  EXPECT_EQ(result, "");
}

int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}