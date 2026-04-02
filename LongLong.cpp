#include "LongLong.h"
#include <iostream>

using namespace std;

void LongLong::Init(long h, long l)
{
    high = h;
    low = l;
}

void LongLong::Read()
{
    cout << "High = "; cin >> high;
    cout << "Low = "; cin >> low;
}

void LongLong::Display() const
{
    cout << "Number: " << high << " " << low << endl;
}

// додавання
LongLong LongLong::Add(const LongLong& other) const
{
    LongLong temp;
    temp.high = high + other.high;
    temp.low = low + other.low;
    return temp;
}

// множення (спрощене)
LongLong LongLong::Multiply(const LongLong& other) const
{
    LongLong temp;
    temp.high = high * other.high;
    temp.low = low * other.low;
    return temp;
}

// порівняння
bool LongLong::Less(const LongLong& other) const
{
    if (high < other.high) return true;
    if (high == other.high && low < other.low) return true;
    return false;
}

bool LongLong::Greater(const LongLong& other) const
{
    if (high > other.high) return true;
    if (high == other.high && low > other.low) return true;
    return false;
}

bool LongLong::Equal(const LongLong& other) const
{
    return high == other.high && low == other.low;
}