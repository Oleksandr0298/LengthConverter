#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

double factor(string unit)
{
    if (unit == "мм") return 0.001;
    if (unit == "см") return 0.01;
    if (unit == "м") return 1;
    if (unit == "км") return 1000;
    return 0;
}

double convert(double value, string from, string to)
{
    return value * factor(from) / factor(to);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double value;
    string from, to;
    cout << "¬вед≥ть число та дв≥ одиниц≥: ";
    cin >> value >> from >> to;
    cout << convert(value, from, to) << " " << to << endl;
}