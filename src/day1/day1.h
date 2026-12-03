#pragma once
#include <unordered_map>
#include <algorithm>
#include <vector>
#include <print>
#include <fstream>
#include <string>
#include <list>


/*
 * part1
 */
template<typename T, typename R>
std::vector<std::pair<T, int>> getThreeMostCommonValues(const R& numbers, int k) {
    std::unordered_map<T, int> counts;
    for (const auto& number : numbers) {
        ++counts[number];
    }

    std::vector<std::pair<T, int>> result(k);
    std::ranges::partial_sort_copy(counts, result,
            [](const auto& a, const auto& b) {
                return a.second > b.second;
            });

    return result;
}

/*
 *part2
 */
template<typename T, typename R>
std::vector<std::pair<T, int>> getThreeLeastCommonValues(const R& numbers, int k) {
    std::unordered_map<T, int> counts;
    for (const auto& number : numbers) {
        ++counts[number];
    }

    std::vector<std::pair<T, int>> result(k);
    std::ranges::partial_sort_copy(counts, result,
            [](const auto& a, const auto& b) {
                return a.second < b.second;
            });

    return result;
}

inline void day1()
{
    /*
     * part1
     */
    std::list<int> numberlist;
    std::ifstream file("task1input.txt");
    if (!file.is_open()) {
        std::println("cannot open file: task1input.txt");
        return;
    }
    std::string line;
    while(std::getline(file, line)) {
        numberlist.push_back(std::stoi(line));
    }

    auto result = getThreeMostCommonValues<int>(numberlist, 3);
    int res = 1;
    for (const auto& number : result) {
        res *= number.first;
    }
    std::println("result: {}", res);
    /*
     * end of part1
     * start of part2
     */
    result = getThreeLeastCommonValues<int>(numberlist, 3);
    res = 1;
    for (const auto& number : result) {
        res *= number.first;
    }
    std::println("result: {}", res);
    /*
     * end of part2
     */

}
