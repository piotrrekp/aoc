#include <cassert>
#include <numeric>
#include <vector>
#include <fstream>
#include <string>
#include <iostream>
#include <algorithm>
#include <unordered_map>


std::vector<std::string> readInput(const char *aPath) {
	std::fstream file(aPath);
	std::vector<std::string> input;
	std::string line;
	while (getline(file, line)) {
		input.push_back(line);
	}
	file.close();
	return input;
}

using ll = long long;

std::vector<std::pair<int, int>> getSortedFreq(const std::vector<std::string> &input) {
	std::unordered_map<int, int> counts;
	for (auto const &line: input) {
		++counts[std::stoi(line)];
	}
	std::vector<std::pair<int, int>> freq(counts.begin(), counts.end());
	std::ranges::sort(freq, [](const auto &a, const auto &b) {
			return a.second > b.second;});
	return freq;
}

ll multiplyFirstThree(const std::vector<std::pair<int, int>> &freq, const bool fromBeginig) {
	ll ans = 1LL;
	for (std::size_t i = 0; i < 3; ++i) {
		auto index = fromBeginig ? i : freq.size() - 1 - i;
		ans *= freq[index].first;
	}
	return ans;
}

void test() {
	std::vector<std::string> in{
		"57", "57", "55", "57", "76", "78", "57", "45", "43",
		"78", "43", "76", "43", "78", "57", "45", "57", "76", "43", "43", "76",
	};
	auto freq = getSortedFreq(in);
	assert(multiplyFirstThree(freq, true) == 186276);
	assert(multiplyFirstThree(freq, false) == 193050);

}

int main(int argc, char **argv) {
	test();
	if (argc < 2) {
		std::cerr << "Input path to file!" << std::endl;
		return -1;
	}
	auto input = readInput(argv[1]);
	auto freq = getSortedFreq(input);

	std::cout << "Part first solution: " << multiplyFirstThree(freq, true) << std::endl;
	std::cout << "Part second solution: " << multiplyFirstThree(freq, false) << std::endl;


	return 0;
}
