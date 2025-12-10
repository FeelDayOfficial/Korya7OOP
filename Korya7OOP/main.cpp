#include <iostream>
#include "datefunc.h"
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Date d1, d2;

    cout << "Введіть першу дату (рік місяць день): ";
    cin >> d1.year >> d1.month >> d1.day;

    cout << "Введіть другу дату (рік місяць день): ";
    cin >> d2.year >> d2.month >> d2.day;

    try {
        cout << "A: " << diffA(d1, d2) << " днів" << endl;
    }
    catch (runtime_error& e) {
        cout << "Помилка A: " << e.what() << endl;
    }

    cout << "B: " << diffB(d1, d2) << " днів" << endl;

    try {
        cout << "C: " << diffC(d1, d2) << " днів" << endl;
    }
    catch (invalid_argument& e) {
        cout << "Помилка C: " << e.what() << endl;
    }

    try {
        cout << "D: " << diffD(d1, d2) << " днів" << endl;
    }
    catch (DateStdException& e) {
        cout << "Помилка D: " << e.what() << endl;
    }

    cout << "\n КІНЕЦЬ";
    return 0;
}
