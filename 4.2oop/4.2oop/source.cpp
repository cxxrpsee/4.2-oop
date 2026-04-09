#include <iostream>
#include <Windows.h>
#include "Child.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Child child1("Andrii", "Petrovych");
    Child child2("Olena", "Ivanivna");
    Child child3("Maksym", "Serhiiovych");

    Parent* arr[3];

    arr[0] = &child1;
    arr[1] = &child2;
    arr[2] = &child3;

    for (int i = 0; i < 3; i++)
    {
        cout << "Object #" << i + 1 << endl;
        arr[i]->showType();
        arr[i]->printName();
        cout << endl;
    }

    return 0;
}