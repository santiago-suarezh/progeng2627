#include <iostream>

int main() {
    
    int n=0, sum=0;

    while( (n>=0) && (n<=100) ) {

        sum += n;
        std::cout << "Enter a number between 0 and 100: ";
        std::cin >> n;

    }
    std::cout << "The sum of all entered numbers is: " << sum << std::endl;
}
    
