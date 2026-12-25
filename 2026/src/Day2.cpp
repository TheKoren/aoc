#include "Day2.h"
#include <string>

Day2::Day2() {}
Day2::~Day2() {}

const string waypoint = "roygbv";

int length_difference(char from, char to)
{
    int current = waypoint.find(from);
    int dist = 0;
    do
    {
        dist++;
        current = (current + 1) % 6;
    } while (waypoint[current] != to);
    return dist;
}

string distance_calculator(const string& program)
{
    int distance = 0;
    char current = 'r';
    for (char c : program)
    {

        distance += length_difference(current, c);
        current = c;
    }
    return to_string(distance);
}

string Day2::part1(string filename)
{
    string program = read_input(filename)[0];
    return distance_calculator(program);
}

string Day2::part2(string filename)
{
    string program = read_input(filename)[0];
    char current = 'r';
    int distance = 0;
    while (!program.empty())
    {
        int best = 0;
        size_t best_index = 0;
        for (size_t i = 0; i < program.length(); i++)
        {
            int diff = length_difference(current, program[i]);
            if (diff > best)
            {
                best = diff;
                best_index = i;

                if (diff == 6)
                    break;
            }
        }
        distance += best;

        current = program[best_index];
        program.erase(best_index, 1);
    }

    return to_string(distance);
}
