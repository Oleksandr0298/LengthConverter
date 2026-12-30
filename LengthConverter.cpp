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
    if (unit == "миля") return 1609.344;
    if (unit == "ярд") return 0.9144;
    if (unit == "мормиля") return 1852;
    return 0;
}

string toText(double value)
{
    ostringstream out;
    out << fixed << setprecision(2) << value;
    string text = out.str();
    replace(text.begin(), text.end(), '.', ',');
    return text;
}

string convert(double value, string from, string to)
{
    if (factor(from) == 0 || factor(to) == 0)
        return "Невідома одиниця. Доступні: мм, см, м, км, дюйм, фут, миля, ярд, мормиля";
    if (value < 0)
        return "Довжина не може бути від'ємною";
    return toText(value * factor(from) / factor(to)) + " " + to;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double value;
    string from, to, line;
    cout << "Введіть число та дві одиниці: ";
    getline(cin, line);

    if (line.empty())
    {
        cout << "Ви нічого не ввели" << endl;
        return 1;
    }

    istringstream in(line);
    if (!(in >> value >> from >> to))
    {
        cout << "Введіть число та дві одиниці, наприклад: 12 дюйм см" << endl;
        return 1;
    }

    cout << convert(value, from, to) << endl;
}