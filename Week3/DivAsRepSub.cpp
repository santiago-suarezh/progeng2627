#include <iostream>

int main() {
    
    int number, divisor, quotient, remainder, leftover;
    std::cout << "Enter a number: ";
    std::cin >> number;
    std::cout << "Enter a divisor: ";
    std::cin >> divisor;

    leftover = number;
    quotient = 0;

    while (leftover >= divisor) {
        leftover -= divisor;
        quotient++;
    }
    remainder = leftover;
    std::cout << "Quotient: " << quotient << std::endl;
    std::cout << "Remainder: " << remainder << std::endl;
}