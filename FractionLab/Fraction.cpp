#include "Fraction.h"

int Fraction::count = 0;

Fraction::Fraction(int num, int den) : numerator(num), denominator(den) {
    if (denominator == 0) denominator = 1;
    reduce();
    count++;
}

Fraction::Fraction(const Fraction& other) : numerator(other.numerator), denominator(other.denominator) {
    count++;
}

Fraction::~Fraction() {
    count--;
}

void Fraction::reduce() {
    int common = gcd(std::abs(numerator), std::abs(denominator));
    numerator /= common;
    denominator /= common;
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
}

Fraction Fraction::operator+(const Fraction& other) const {
    return Fraction(numerator * other.denominator + other.numerator * denominator,
        denominator * other.denominator);
}

Fraction Fraction::operator-(const Fraction& other) const {
    return Fraction(numerator * other.denominator - other.numerator * denominator,
        denominator * other.denominator);
}

Fraction Fraction::operator*(const Fraction& other) const {
    return Fraction(numerator * other.numerator, denominator * other.denominator);
}

Fraction Fraction::operator/(const Fraction& other) const {
    return Fraction(numerator * other.denominator, denominator * other.numerator);
}

void Fraction::print() const {
    std::cout << numerator << "/" << denominator;
}

int Fraction::gcd(int n, int m) {
    while (m != 0) {
        int temp = m;
        m = n % m;
        n = temp;
    }
    return n;
}

void Fraction::printAsFraction(double decimal_fraction) {
    const int precision = 1000000;
    int num = static_cast<int>(std::round(decimal_fraction * precision));
    int den = precision;

    int common = gcd(std::abs(num), den);
    std::cout << num / common << "/" << den / common;
}

void Fraction::printAsFraction(char* decimal_fraction) {
    double value = std::atof(decimal_fraction);
    printAsFraction(value);
}

int Fraction::getCount() {
    return count;
}