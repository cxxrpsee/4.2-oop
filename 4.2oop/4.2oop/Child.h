#pragma once
#include "Parent.h"

class Child : public Parent
{
private:
    string name;
    string patronymic;

public:
    Child();
    Child(string valueName, string valuePatronymic);
    ~Child();

    void printName();
    void showType();
};