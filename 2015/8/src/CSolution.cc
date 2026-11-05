#include "CSolution.h"

#include <algorithm>

void CSolution::setData(const std::vector<std::string> &_input) {
	data = _input;
}

int CSolution::getResultPart1() {
	return result1;
}

int CSolution::getResultPart2() {
	return result2;
}

void CSolution::solution() {
	result1 = 0;
	result2 = 0;
	for (const auto &line : data) {
		result1 += analyze(line);
		result2 += partTwo(line);
	}

}

int CSolution::analyze(std::string_view line) {
	int difference = 2;
	for (std::size_t i = 1; i + 1 < line.size(); ++i) {
		if (line[i] == '\\') {
			const int extraCharacters = line[i + 1] == 'x' ? 3 : 1;
			difference += extraCharacters;
			i += extraCharacters;
		}
	}
	return difference;
}

int CSolution::partTwo(std::string_view line) {
	return 2 + std::count_if(line.begin(), line.end(), [](char character) {
		return character == '"' || character == '\\';
	});
}
