#include "solution.h"
#include <iostream>


constexpr int pos{50};

void CSolution::setData(const std::vector<std::string> &_input) {
	data = std::move(_input);
}

int CSolution::getResultPart1() {
	return result1;
}

int CSolution::getResultPart2() {
	return result2;
}

void CSolution::solution() {
	int pos1 = pos;
	int pos2 = pos;
	for (const auto &line : data) {
		auto value = std::stoi(std::string(std::next(line.begin()), line.end()));
		if (line.front() == 'L') {
			pos1 -= value;

			int tmp = pos2;
			pos2 -= value;
			while (pos2 < 0) {
				pos2 += 100;
				result2 += 1;
			}
			if (tmp != 0)
				result2 += (pos2 == 0);
			else
				result2 -= 1;
		} else {
			pos1 += value;
			pos2 += value;
			while (pos2 >= 100) {
				result2 += 1;
				pos2 -= 100;
			}
		}
		pos1 = (pos1 + 100) % 100;
		result1 += (pos1 == 0);
	}
}

