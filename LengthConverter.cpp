#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
#include <algorithm>
#include <windows.h>
using namespace std;

double factor(string unit)
{
    if (unit == "мм") return 0.001;
    if (unit == "см") return 0.01;
    if (unit == "м") return 1;
    if (unit == "км") return 1000;
    if (unit == "дюйм") return 0.0254;
    if (unit == "фут") return 0.3048;
    if (unit == "мил€") return 1609.344;
    return 0;
}

double convert(double value, string from, string to)
{
    return value * factor(from) / factor(to);
}

string toText(double value)
{
    ostringstream out;
    out << fixed << setprecision(2) << value;
    string text = out.str();
    replace(text.begin(), text.end(), '.', ',');
    return text;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double value;
    string from, to, line;
    cout << "¬вед≥ть число та дв≥ одиниц≥: ";
    getline(cin, line);

    if (line.empty())
    {
        cout << "¬и н≥чого не ввели" << endl;
        return 1;
    }

    istringstream in(line);
    if (!(in >> value >> from >> to))
    {
        cout << "¬вед≥ть число та дв≥ одиниц≥, наприклад: 12 дюйм см" << endl;
        return 1;
    }

    cout << toText(convert(value, from, to)) << " " << to << endl;
}