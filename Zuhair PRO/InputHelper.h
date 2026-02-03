#pragma once
#include <string>

namespace InputHelper
{
    int ReadInt(const std::string& prompt);
    std::string ReadNonEmptyLine(const std::string& prompt);
}
