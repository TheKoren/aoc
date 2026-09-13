#pragma once

#include <string>
#include <vector>

using namespace std;

class Solution
{
    protected:
        vector<string> read_input(string filename);
    public:
        Solution();
        virtual ~Solution();
        virtual string part1(string filename) = 0;
        virtual string part2(string filename) = 0;
};

