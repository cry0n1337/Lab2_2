#pragma once
#include <iostream>
#include <cstring>
#include <cmath>

class Fraction {
private:
    int numerator;
    int denominator;
    static int count;

    void reduce();

public:
    Fraction(int num = 0, int den = 1);
    Fraction(const Fraction& other);
    ~Fraction();

    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;
    Fraction operator/(const Fraction& other) const;

    void print() const;

    static int gcd(int n, int m);
    static void printAsFraction(double decimal_fraction);
    static void printAsFraction(char* decimal_fraction);
    static int getCount();
};
