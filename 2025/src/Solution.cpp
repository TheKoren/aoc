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
        lines.push_back(line);
    }
    return lines;
}

