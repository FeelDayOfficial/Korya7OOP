#ifndef DATEFUNC_H
#define DATEFUNC_H

#include <stdexcept>
#include <string>
using namespace std;

struct Date {
    int year;
    int month;
    int day;
};

class EmptyException {};

class DateParamException {
public:
    Date d1, d2;
    DateParamException(Date a, Date b);
};

class DateStdException : public std::exception {
    string msg;
public:
    DateStdException(Date a, Date b);
    const char* what() const noexcept override;
};

bool isLeap(int year);
int daysInMonth(int year, int month);
bool isValidDate(Date d);
int dateToDays(Date d);

int diffA(Date d1, Date d2);
int diffB(Date d1, Date d2) throw();
int diffC(Date d1, Date d2) throw(std::invalid_argument);
int diffD(Date d1, Date d2) throw(DateStdException);

#endif
