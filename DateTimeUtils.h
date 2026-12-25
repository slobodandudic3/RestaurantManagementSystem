#pragma once

#include <string>
#include <ctime>

bool isValidDate(const std::string& date);

bool isValidTime(const std::string& time);

std::time_t toTimestamp(
    const std::string& date,
    const std::string& time
);

bool isFutureDateTime(
    const std::string& date,
    const std::string& time
);