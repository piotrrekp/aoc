#include <gtest/gtest.h>
#include <gmock/gmock.h>

#include "solution.h"

TEST(checkValid, simple) {
	EXPECT_EQ(checkValid(17), false);
	EXPECT_EQ(checkValid(222), false);
	EXPECT_EQ(checkValid(22), true);
	EXPECT_EQ(checkValid(1188511885), true);
	EXPECT_EQ(checkValid(38593859), true);
}


TEST(findInvalidID, sample) {
	std::pair<std::string_view, std::vector<long long>> testCases[] = {
		{"11-22", {11,22}},
		{"95-115", {99}},
		{"38593856-38593862", {38593859}},
		{"998-1012", {1010}},
		{"222220-222224", {222222}},
		{"1698522-1698528", {}},
		{"446443-446449", {446446}},
		{"38593856-38593862", {38593859}},
		{"0-100", {11,22,33,44,55,66,77,88,99}},
		{"0-99", {11,22,33,44,55,66,77,88,99}},
		{"11-99", {11,22,33,44,55,66,77,88,99}},
	};

	for (auto const &[input, expected] : testCases) {
		EXPECT_EQ(findInvalidID(input, checkValid), expected) << "input: \"" << input << "\"\n";

	}
}

TEST(getSum, partOne) {
	std::pair<std::string_view, long long> testCases[] = {
	{"11-22", 33},
	{"11-22,95-115", 132},
	{"11-22,95-115,998-1012,1188511880-1188511890,222220-222224,"
		"1698522-1698528,446443-446449,38593856-38593862,565653-565659,"
		"824824821-824824827,2121212118-2121212124", 1227775554},
	{"",0},
	{"11-11",11},
	{"2121221212-2121221212,11-11", 2121221223LL}};

	for (const auto &[input, output] : testCases) {
		EXPECT_EQ(getSum(input).first, output) << input << '\n';

	}
}
