#ifndef _SOLUTION_H_
#define _SOLUTION_H_

#include <functional>
#include <string_view>
#include <vector>

using ll = long long;

bool checkValid(const ll number);
bool checkValidPartTwo(const ll number);
std::vector<ll> findInvalidID(std::string_view range, std::function<bool(const ll)> fun);
std::pair<ll,ll> getSum(std::string_view line);

std::pair<ll, ll> getAns(std::string_view line);

#endif // _SOLUTION_H_
