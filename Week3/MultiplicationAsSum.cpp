#include <iostream>

int main() {
    int a, b, i=0, sum = 0;
    std::cout << "Enter two integers: ";
    std::cin >> a >> b;

    while (i < b) {
        sum += a;
        i++;
    }
    
    std::cout << "The product of " << a << " and " << b << " is " << sum << std::endl;
    return 0;
}