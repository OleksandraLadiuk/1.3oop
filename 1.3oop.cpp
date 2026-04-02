#include <iostream>
#include "LongLong.h"

using namespace std;

int main()
{
    LongLong a, b, result;

    cout << "Enter first number:\n";
    a.Read();

    cout << "Enter second number:\n";
    b.Read();

    cout << "\nA: "; a.Display();
    cout << "B: "; b.Display();

    result = a.Add(b);
    cout << "\nAdd: ";
    result.Display();

    result = a.Multiply(b);
    cout << "Multiply: ";
    result.Display();

    cout << "\nComparisons:\n";
    cout << "A < B: " << a.Less(b) << endl;
    cout << "A > B: " << a.Greater(b) << endl;
    cout << "A == B: " << a.Equal(b) << endl;

    return 0;
}