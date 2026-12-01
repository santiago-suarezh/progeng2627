#include <iostream>
#include <string>

int main(){

    double tempin, tempout;
    std::string unitin;


    std::cout << "Enter the temperature value: ";
    std::cin >> tempin;
    std::cout << "Enter the input unit (C/F): ";
    std::cin >> unitin;

    if (unitin == "C" || unitin == "c") {
        tempout = (tempin * 9.0 / 5.0) + 32.0;
        std::cout << tempin << " degrees Celsius is equal to " << tempout << " degrees Fahrenheit." << std::endl;
    } else if (unitin == "F" || unitin == "f") {
        tempout = (tempin - 32.0) * 5.0 / 9.0;
        std::cout << tempin << " degrees Fahrenheit is equal to " << tempout << " degrees Celsius." << std::endl;
    } else {
        std::cout << "Invalid input unit. Please enter 'C' for Celsius or 'F' for Fahrenheit." << std::endl;
    }

}