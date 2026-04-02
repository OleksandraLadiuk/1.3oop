#pragma once

class LongLong
{
private:
    long high;
    long low;

public:
    long GetHigh() const { return high; }
    long GetLow() const { return low; }

    void SetHigh(long value) { high = value; }
    void SetLow(long value) { low = value; }

    void Init(long h, long l);

    void Read();
    void Display() const;

    // арифметика
    LongLong Add(const LongLong& other) const;
    LongLong Multiply(const LongLong& other) const;

    // порівняння
    bool Less(const LongLong& other) const;
    bool Greater(const LongLong& other) const;
    bool Equal(const LongLong& other) const;
};