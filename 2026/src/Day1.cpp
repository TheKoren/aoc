#include "Day1.h"
#include <string>
#include <unordered_map>
#include <algorithm>


Day1::Day1() {}
Day1::~Day1() {}


template <typename Compare>
string solve(const vector<string>& lines, Compare comp)
{
    int result = 1;
    
    // Step 1: count how many times each ID appears
    unordered_map<string, int> freqs;
    for (const auto& line : lines) freqs[line]++;

    // Step 2: move into a vector for sorting
    vector<pair<string, int>> table(freqs.begin(), freqs.end());

    // Step 3: pick the top 3 according to the comparator
    const size_t k = min<size_t>(3, table.size());
    partial_sort(table.begin(), table.begin() + k, table.end(),
                 [&](const auto& a, const auto& b) {
                     return comp(a.second, b.second);
                 });
    for (size_t i = 0; i < k; i++)
    {
        result *= stoi(table[i].first);
    }

    return to_string(result);
}

string Day1::part1(string filename)
{
    return solve(read_input(filename), greater<int>{});
}

string Day1::part2(string filename)
{
    return solve(read_input(filename), less<int>{});
}
