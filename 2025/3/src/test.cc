#include <gtest/gtest.h>
#include "solution.h"

TEST(part_one, test) {
	EXPECT_TRUE(findMax("818181911112111", 2) == 92);
	EXPECT_TRUE(findMax("811111111111119", 2) == 89);
	EXPECT_TRUE(sumJoltage(
			{"987654321111111",
			"811111111111119",
			"234234234234278",
			"818181911112111"}, 2) == 357);

}

TEST(part_two, test) {
	assert(findMax("818181911112111", 12) == 888911112111);
	assert(findMax("811111111111119", 12) == 811111111119);
	assert(findMax("987654321111111", 12) == 987654321111);
	assert(sumJoltage(
			{"987654321111111",
			"811111111111119",
			"234234234234278",
			"818181911112111"}, 12) == 3121910778619);
}
