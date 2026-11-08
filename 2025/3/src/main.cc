#include "solution.h"

#include <fstream>
#include <iostream>
#include <vector>


int main(int argc, char **argv) {
	std::ifstream file("input/input");
	if (file.fail())
		throw std::runtime_error("failed to open file");
	std::string line;
	std::vector<std::string> input;

	while(std::getline(file, line)) {
		input.push_back(line);
	}

	std::cout << "Part one solution = "<< sumJoltage(input, 2) << std::endl;
	std::cout << "Part one solution = "<< sumJoltage(input, 12) << std::endl;

	return 0;
}

