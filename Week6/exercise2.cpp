#include <iostream>
#include <fstream>

int main(){
    std::ifstream infile;
    infile.open("input.txt");

    if (!infile.is_open()) {
        return EXIT_FAILURE;
    } 
    
    else {
        int tmp;
        int total = 0;
        while (infile >> tmp) {
            total += tmp;
        }
        std::cout << "Total: " << total << std::endl;
    }
    infile.close();
    return 0;
}