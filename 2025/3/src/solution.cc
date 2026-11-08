#include "solution.h"

#include <algorithm>
#include <charconv>
#include <numeric>
#include <string>

long long findMax(std::string_view line, std::size_t digits) {
	std::string s;
	for (std::size_t i = digits; i > 0; --i) {
		const auto best = std::ranges::max_element(line.substr(0, line.size() - i + 1));
		line.remove_prefix(best - line.begin() + 1);
		s.push_back(*best);
	}
	long long ans = 0L;
	std::from_chars(s.data(), s.data() + digits, ans);
	return ans;
}

long long sumJoltage(const std::vector<std::string> &bat, std::size_t digits) {
	return std::accumulate( bat.begin(), bat.end(), 0LL,
		[&digits](auto s, auto p) {
			return s + findMax(p, digits);
		});
}

