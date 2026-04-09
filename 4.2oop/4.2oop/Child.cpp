#include "Child.h"

Child::Child()
    : name(""), patronymic("")
{
}

Child::Child(string valueName, string valuePatronymic)
    : name(valueName), patronymic(valuePatronymic)
{
}

Child::~Child()
{
}

void Child::printName()
{
    cout << "Name: " << name << endl;
}

void Child::showType()
{
    cout << "Real object type: Child" << endl;
    cout << "Patronymic: " << patronymic << endl;
}