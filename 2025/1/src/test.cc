#include <gtest/gtest.h>
#include <numeric>
#include <vector>

#include "solution.h"

class CSingleLineData {
public:
	CSingleLineData(const std::string &_input, const int expected) :
	input(_input), mExpected(expected) {}
	std::string getData() const { return input; }
	int getExpected() const {return mExpected; }
	friend std::ostream& operator<<(std::ostream &os, const CSingleLineData &obj) {
		os << "_input \"" << obj.getData() << "\" should result with expected = " << obj.getExpected();
		return os;
	}
private:
	const std::string input;
	const int mExpected;

};


class CMultiData {
public:
	CMultiData(const std::vector<std::string> &_input, const int expected) :
	data(_input), mExpected(expected) {}

	std::vector<std::string> getData() const { return data; }

	int getExpected() const {return mExpected; }

	friend std::ostream& operator<<(std::ostream &os, const CMultiData &obj) {
		auto data = obj.getData();
		auto vect = std::accumulate(std::next(data.begin()), data.end(), *data.begin(), [](std::string output, std::string x) {return output + ", " + x;});
		os << "input: \"" << vect << "\" should result with expeced = " << obj.getExpected();
		return os;
	}

private:
	const std::vector<std::string > data;
	const int mExpected;
};


class CSolutionTester : public CSolution, public testing::TestWithParam<CSingleLineData> {};

std::vector<CSingleLineData> testingData{
	CSingleLineData("L5", 0),
	CSingleLineData("R5", 0),
	CSingleLineData("L55", 0),
	CSingleLineData("R55", 0),
	CSingleLineData("L50", 1),
	CSingleLineData("R50", 1),
};

INSTANTIATE_TEST_CASE_P(, CSolutionTester, testing::ValuesIn(testingData));

TEST_P(CSolutionTester, check) {
	setData({GetParam().getData()});
	solution();
	ASSERT_EQ(getResultPart1(), GetParam().getExpected());
}



class CSolutionMultiTester : public CSolution, public testing::TestWithParam<CMultiData> {};

std::vector<CMultiData> multiTest{
	CMultiData({"L50", "L50"}, 1),
	CMultiData({"R50", "R50"}, 1),
	CMultiData({"R50", "L50"}, 1),
	CMultiData({"R50", "L50"}, 1),
};

INSTANTIATE_TEST_CASE_P(, CSolutionMultiTester, testing::ValuesIn(multiTest));

TEST_P(CSolutionMultiTester, check) {
	setData({GetParam().getData()});
	solution();
	ASSERT_EQ(getResultPart1(), GetParam().getExpected());
}

class CSolutionTesterPart2 : public CSolution, public testing::TestWithParam<CSingleLineData> {};

std::vector<CSingleLineData> testingData2 {
	CSingleLineData("L5", 0),
	CSingleLineData("R5", 0),
	CSingleLineData("L55", 1),
	CSingleLineData("R55", 1),
	CSingleLineData("L50", 1),
	CSingleLineData("R50", 1),
	CSingleLineData("L500", 5),
	CSingleLineData("R500", 5),
	CSingleLineData("L550", 6),
	CSingleLineData("R550", 6),
};

INSTANTIATE_TEST_CASE_P(, CSolutionTesterPart2, testing::ValuesIn(testingData2));

TEST_P(CSolutionTesterPart2, check) {
	setData({GetParam().getData()});
	solution();
	ASSERT_EQ(getResultPart2(), GetParam().getExpected());
}

class CSolutionMultiTesterPart2 : public CSolution, public testing::TestWithParam<CMultiData> {};

std::vector<CMultiData> multiTest2 {
	CMultiData({"L68", "L30"}, 1),
	CMultiData({"L68", "L30", "R48"}, 2),
	CMultiData({"L68", "L30", "R48", "L5"}, 2),
	// CMultiData({"L68", "L30", "R48", "L5", "R60", "L55", "L1", "L99", "R14", "L82"}, 6),
};

INSTANTIATE_TEST_CASE_P(, CSolutionMultiTesterPart2, testing::ValuesIn(multiTest2));

TEST_P(CSolutionMultiTesterPart2, check) {
	setData({GetParam().getData()});
	solution();
	ASSERT_EQ(getResultPart2(), GetParam().getExpected());
}
