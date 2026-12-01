#include <iostream>
#include <cmath>




int sumOfPowers(int n, int x) {
    int sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += std::pow(x, i);
    }
    return sum;
}

int main() {
    int n, x;
    std::cin >> n;
    std::cin >> x;

    int result = sumOfPowers(n, x);
    std::cout << "The sum of the powers from 1 to " << n << " raised to the power of " << x << " is: " << result << std::endl;

}