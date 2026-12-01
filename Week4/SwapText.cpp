#include <iostream>
#include <string>

void swapText(std::string& str1, std::string& str2) {
    std::string temp = str1;
    str1 = str2;
    str2 = temp;
}

int main() {
    std::string text1, text2;
    std::cout << "Enter first string: ";
    std::getline(std::cin, text1);
    std::cout << "Enter second string: ";
    std::getline(std::cin, text2);

    swapText(text1, text2);

    std::cout << "After swapping:" << std::endl;
    std::cout << "First string: " << text1 << std::endl;
    std::cout << "Second string: " << text2 << std::endl;

}