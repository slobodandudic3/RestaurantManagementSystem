#include "DateTimeUtils.h"
#include <regex>

static bool isLeapYear(int year)
{
    return (year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0);
}

bool isValidDate(const std::string& date)
{
    static const std::regex pattern(
        R"([0-9]{4}-[0-9]{2}-[0-9]{2})"
    );

    if (!std::regex_match(date, pattern))
    {
        return false;
    }

    int year = std::stoi(date.substr(0, 4));
    int month = std::stoi(date.substr(5, 2));
    int day = std::stoi(date.substr(8, 2));

    if (year < 1900 || month < 1 || month > 12)
    {
        return false;
    }

    int daysInMonth[] =
    {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    if (isLeapYear(year))
    {
        daysInMonth[1] = 29;
    }

    return day >= 1 && day <= daysInMonth[month - 1];
}

bool isValidTime(const std::string& time)
{
    static const std::regex pattern(
        R"([0-9]{2}:[0-9]{2})"
    );

    if (!std::regex_match(time, pattern))
    {
        return false;
    }

    int hour = std::stoi(time.substr(0, 2));
    int minute = std::stoi(time.substr(3, 2));

    return hour >= 0 && hour <= 23 &&
        minute >= 0 && minute <= 59;
}

std::time_t toTimestamp(
    const std::string& date,
    const std::string& time)
{
    if (!isValidDate(date) || !isValidTime(time))
    {
        return static_cast<std::time_t>(-1);
    }

    std::tm dateTime{};

    dateTime.tm_year = std::stoi(date.substr(0, 4)) - 1900;
    dateTime.tm_mon = std::stoi(date.substr(5, 2)) - 1;
    dateTime.tm_mday = std::stoi(date.substr(8, 2));

    dateTime.tm_hour = std::stoi(time.substr(0, 2));
    dateTime.tm_min = std::stoi(time.substr(3, 2));
    dateTime.tm_sec = 0;

    dateTime.tm_isdst = -1;

    return std::mktime(&dateTime);
}

bool isFutureDateTime(
    const std::string& date,
    const std::string& time)
{
    std::time_t reservationTime = toTimestamp(date, time);

    if (reservationTime == static_cast<std::time_t>(-1))
    {
        return false;
    }

    std::time_t currentTime = std::time(nullptr);

    return std::difftime(reservationTime, currentTime) > 0;
}