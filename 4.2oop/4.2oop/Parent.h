#pragma once
#include <iostream>
#include <string>

using namespace std;

class Parent
{
public:
    virtual ~Parent() = 0;
    virtual void printName() = 0;
    virtual void showType() = 0;
};