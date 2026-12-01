#include <iostream>

int main() {

    int number, result = 1;
    std::cout << "Enter a number: ";
    std::cin >> number;

    for (int i = 1; i <= number; i++) {
        result *= i;
    }

    std::cout << "Factorial of " << number << " is: " << result << std::endl;
}