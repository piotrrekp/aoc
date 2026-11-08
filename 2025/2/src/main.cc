#include <fstream>
#include <iostream>
#include "solution.h"

int main() {
	std::ifstream file("input/input");
	if (file.fail())
		throw std::runtime_error("failed to open file");
	std::string line;
	std::getline(file, line);

	auto [res1, res2] = getAns(line);
	std::cout << "Part one solution = " << res1 << std::endl;
	std::cout << "Part two solution = " << res2 << std::endl;



	return 0;
}
