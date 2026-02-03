#include "InputHelper.h"
#include <iostream>
#include <limits>

namespace InputHelper
{
    int ReadInt(const std::string& prompt)
    {
        while (true)
        {
            std::cout << prompt;
            int value{};
            if (std::cin >> value)
            {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                return value;
            }

            std::cout << "Invalid number. Please try again.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    std::string ReadNonEmptyLine(const std::string& prompt)
    {
        while (true)
        {
            std::cout << prompt;
            std::string line;
            std::getline(std::cin, line);

            if (!line.empty())
            {
                return line;
            }

            std::cout << "Input cannot be empty. Please try again.\n";
        }
    }
}
