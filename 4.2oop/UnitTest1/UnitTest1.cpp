#include <iostream>
#include <sstream>
#include <string>
#include <cassert>
#include "../4.2oop/Child.h"

using namespace std;

void test_printName()
{
    Child obj("Andrii", "Petrovych");

    stringstream buffer;
    streambuf* oldBuffer = cout.rdbuf(buffer.rdbuf());

    obj.printName();

    cout.rdbuf(oldBuffer);

    string expected = "Name: Andrii\n";

    assert(buffer.str() == expected);
    cout << "test_printName passed" << endl;
}

int main()
{
    test_printName();
    return 0;
}