#include <iostream>
#include <string>

int main() {

    std::  string input;

    while (std::cin >> input && input != "STOP"){

        std::cout << input << std::endl;
    }
}