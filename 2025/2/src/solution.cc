#include "solution.h"

#include <charconv>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

bool checkValid(const ll number) {
	std::string asString = std::to_string(number);
	return asString.substr(0, asString.size() / 2) == asString.substr(asString.size() / 2);
}

std::vector<ll> findInvalidID(std::string_view range, std::function<bool(const ll)> fun) {
	std::size_t separatorPosition = range.find('-');
	if (separatorPosition == std::string_view::npos)
		return {};

	ll start{}, end{};
	std::from_chars(range.data(), range.data() + separatorPosition, start);
	range.remove_prefix(separatorPosition + 1);
	std::from_chars(range.data(), range.data() + range.size(), end);

	std::vector<ll> ans;
	for (auto i = start; i <= end; ++i) {
		if (fun(i))
			ans.push_back(i);
	}

	return ans;
}
std::pair<ll,ll> getSum(std::string_view line) {
	std::size_t pos{0};
	ll sum1{0}, sum2{0};
	while (1) {
		pos = line.find(',');
		auto valid1 = findInvalidID(line.substr(0, pos), checkValid);
		sum1 = std::accumulate(valid1.begin(), valid1.end(), sum1);
		auto valid2 = findInvalidID(line.substr(0, pos), checkValidPartTwo);
		sum2 = std::accumulate(valid2.begin(), valid2.end(), sum2);
		if (pos != line.npos)
			line.remove_prefix(pos + 1);
		else
			break;
	}
	return {sum1, sum2};
}

std::pair<ll, ll> getAns(std::string_view line) {
	return getSum(line);
}


bool checkValidPartTwo(const ll number) {
	std::string asString = std::to_string(number);
	std::string doubled{asString + asString};
	std::string_view middle{doubled};
	middle.remove_prefix(1);
	middle.remove_suffix(1);
	return middle.find(asString) != middle.npos;
}
