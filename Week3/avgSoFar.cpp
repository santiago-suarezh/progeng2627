#include <iostream>

int main() {

    int count = 0;
    double sum = 0.0, input, average;

    while ((std::cin >> input) && (input != -1)) {
        sum += input;
        count++;
        average = sum / count;
        std::cout << "Average so far: " << average << std::endl;
    }


}