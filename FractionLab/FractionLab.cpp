#include <iostream>
#include "Fraction.h"

int main() {
    std::cout << "Current fraction count: " << Fraction::getCount() << std::endl;

    Fraction f1(3, 4);
    Fraction f2(1, 2);
    Fraction f3(2, 8);

    std::cout << "After creating 3 fractions: " << Fraction::getCount() << std::endl;

    std::cout << "f1 = "; f1.print(); std::cout << std::endl;
    std::cout << "f2 = "; f2.print(); std::cout << std::endl;
    std::cout << "f3 = "; f3.print(); std::cout << std::endl;

    Fraction sum = f1 + f2;
    std::cout << "f1 + f2 = "; sum.print(); std::cout << std::endl;

    Fraction diff = f1 - f2;
    std::cout << "f1 - f2 = "; diff.print(); std::cout << std::endl;

    Fraction mult = f1 * f2;
    std::cout << "f1 * f2 = "; mult.print(); std::cout << std::endl;

    Fraction div = f1 / f2;
    std::cout << "f1 / f2 = "; div.print(); std::cout << std::endl;

    std::cout << "\nStatic methods demonstration:" << std::endl;
    std::cout << "GCD of 48 and 18: " << Fraction::gcd(48, 18) << std::endl;

    std::cout << "0.43 as fraction: ";
    Fraction::printAsFraction(0.43);
    std::cout << std::endl;

    std::cout << "0.25 as fraction: ";
    Fraction::printAsFraction(0.25);
    std::cout << std::endl;

    std::cout << "0.375 as fraction: ";
    Fraction::printAsFraction(0.375);
    std::cout << std::endl;

    char decimal_str[] = "0.125";
    std::cout << "0.125 (from char*) as fraction: ";
    Fraction::printAsFraction(decimal_str);
    std::cout << std::endl;

    std::cout << "\nFinal fraction count: " << Fraction::getCount() << std::endl;

    return 0;
}