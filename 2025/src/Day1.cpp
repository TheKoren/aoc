#include "Day1.h"
#include <iostream>
#include <string>

Day1::Day1() {}
Day1::~Day1() {}


string Day1::part1(string filename)
{
    vector<string> lines = read_input(filename);
    int dial = 50;
    int occurance = 0;
    for (int i = 0; i < lines.size(); i++)
    {
        char direction = lines[i][0];
        int rotateValue = std::stoi(lines[i].substr(1));
        if (direction == 'L')
        {
            dial -= rotateValue;
        }
        else if (direction == 'R')
        {
            dial += rotateValue;
        }

        dial %= 100;
        if (dial == 0)
        {
            occurance+=1;
        }
    }
    return std::to_string(occurance);
}

string Day1::part2(string filename)
{
    vector<string> lines = read_input(filename);
    int dial = 50;
    int occurance = 0;
    for (int i = 0; i < lines.size(); i++)
    {
        char direction = lines[i][0];
        int rotateValue = std::stoi(lines[i].substr(1));
        if (direction == 'L')
        {
            direction = -1;
        }
        else if (direction == 'R')
        {
            direction = 1;
        }

        for (int j = 0; j < rotateValue; j++)
        {
            dial += direction;
            dial %= 100;

            if (dial == 0)
            {
            occurance+=1;
            }
        }

        
    }
    return std::to_string(occurance);
}
