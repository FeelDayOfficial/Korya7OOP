#include "datefunc.h"

bool isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int daysInMonth(int year, int month) {
    if (month < 1 || month > 12) return 0;
    int dim[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    if (month == 2 && isLeap(year)) return 29;
    return dim[month - 1];
}

bool isValidDate(Date d) {
    if (d.year < 1 || d.month < 1 || d.month > 12) return false;
    if (d.day < 1 || d.day > daysInMonth(d.year, d.month)) return false;
    return true;
}

int dateToDays(Date d) {
    int days = d.year * 365 + (d.year / 4) - (d.year / 100) + (d.year / 400);
    for (int m = 1; m < d.month; m++)
        days += daysInMonth(d.year, m);
    days += d.day;
    return days;
}

DateParamException::DateParamException(Date a, Date b) : d1(a), d2(b) {}

DateStdException::DateStdException(Date a, Date b) {
    msg = "Некоректні дати: (" +
        to_string(a.year) + "-" + to_string(a.month) + "-" + to_string(a.day) +
        "), (" +
        to_string(b.year) + "-" + to_string(b.month) + "-" + to_string(b.day) +
        ")";
}

const char* DateStdException::what() const noexcept {
    return msg.c_str();
}

int diffA(Date d1, Date d2) {
    if (!isValidDate(d1) || !isValidDate(d2))
        throw runtime_error("Некоректна дата");
    return abs(dateToDays(d1) - dateToDays(d2));
}

int diffB(Date d1, Date d2) throw() {
    if (!isValidDate(d1) || !isValidDate(d2))
        return 0;
    return abs(dateToDays(d1) - dateToDays(d2));
}

int diffC(Date d1, Date d2) throw(std::invalid_argument) {
    if (!isValidDate(d1) || !isValidDate(d2))
        throw invalid_argument("Некоректна дата");
    return abs(dateToDays(d1) - dateToDays(d2));
}

int diffD(Date d1, Date d2) throw(DateStdException) {
    if (!isValidDate(d1) || !isValidDate(d2))
        throw DateStdException(d1, d2);
    return abs(dateToDays(d1) - dateToDays(d2));
}
