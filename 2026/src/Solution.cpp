#include "Solution.h"
#include <fstream>
#include <string>

Solution::Solution() {}
Solution::~Solution() {}


vector<string> Solution::read_input(string filename)
{
    std::ifstream in(filename);
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(in, line))
    {
        // Handle CRLF files
        if (!line.empty() && line.back() == '\r')
            line.pop_back();
        lines.push_back(line);
    }
    return lines;
}

