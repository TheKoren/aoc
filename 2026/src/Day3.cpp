#include "Day3.h"
#include <iostream>
#include <set>
#include <string>
#include <utility>

Day3::Day3() {}
Day3::~Day3() {}

const char TREE_SYMBOL = '#';

string Day3::part1(string filename)
{
    vector<string> lines = read_input(filename);

    size_t width = lines[0].length();
    size_t height = lines.size();
    int total_num_of_trees = 0;

    for (size_t j = 0; j < height; j++)
    {
        for (size_t i = 0; i < width; i++)
        {
            if (lines[j][i] != TREE_SYMBOL)
                continue;

            size_t max_side =
                ((width - i) > (height - j)) ? (height - j) : (width - i);

            for (size_t side = 1; side < max_side; side++)
            {
                if (lines[j][i + side] == TREE_SYMBOL &&
                    lines[j + side][i] == TREE_SYMBOL &&
                    lines[j + side][i + side] == TREE_SYMBOL)
                {
                    total_num_of_trees += 1;
                }
            }
        }
    }

    return to_string(total_num_of_trees);
}

string Day3::part2(string filename)
{
    vector<string> lines = read_input(filename);

    int width = (int)lines[0].length();
    int height = (int)lines.size();
    int max_side = (width > height) ? height : width;
    int total_num_of_trees = 0;

    for (int y = 0; y < height; y++)
    {
        for (int x = 0; x < width; x++)
        {
            if (lines[y][x] != TREE_SYMBOL)
                continue;

            for (int dx = 1; dx < max_side; dx++)
            {
                for (int dy = 0; dy < (max_side - dx); dy++)
                {
                    if (x + dx >= width || y + dx + dy >= height || x - dy < 0)
                        continue;
                    if (lines[y + dy][x + dx] == TREE_SYMBOL &&
                        lines[y + dx][x - dy] == TREE_SYMBOL &&
                        lines[y + dx + dy][x + dx - dy] == TREE_SYMBOL)
                    {
                        total_num_of_trees += 1;
                    }
                }
            }
        }
    }

    return to_string(total_num_of_trees);
}
