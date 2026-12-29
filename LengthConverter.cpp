#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double value;
    string from, to;
    cout << "¬вед≥ть число та дв≥ одиниц≥: ";
    cin >> value >> from >> to;
    cout << value << " " << from << " " << to << endl;
}