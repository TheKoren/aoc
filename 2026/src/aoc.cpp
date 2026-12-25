#include "Day0.h"
#include "Day1.h"
#include "Day2.h"
#include "Day3.h"
#include "Solution.h"
#include <iostream>
#include <memory>
#include <string>
#include <vector>

using namespace std;

struct DayEntry
{
    std::string label;
    std::string filename;
    std::unique_ptr<Solution> solution;
};

int main(int argc, char* argv[])
{
    std::vector<DayEntry> days;
    days.push_back({"Day 0", "src/inputs/day0.txt", std::make_unique<Day0>()});
    days.push_back({"Day 1", "src/inputs/day1.txt", std::make_unique<Day1>()});
    days.push_back({"Day 2", "src/inputs/day2.txt", std::make_unique<Day2>()});
    days.push_back({"Day 3", "src/inputs/day3.txt", std::make_unique<Day3>()});

    for (auto& entry : days)
    {
        std::cout << entry.label
                  << " Part 1: " << entry.solution->part1(entry.filename)
                  << std::endl;
        std::cout << entry.label
                  << " Part 2: " << entry.solution->part2(entry.filename)
                  << std::endl;
    }
    return 0;
}