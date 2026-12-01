#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>

int main() {
    std::ifstream infile("input.txt");
    std::vector<int> v;

    if (!infile.is_open()) {
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE; 

    }

    int tmp;
    while (infile >> tmp) {
        v.push_back(tmp);
    }
    infile.close();

    for (int x = 0; x < v.size(); x++) {
        std::cout << v[v.size()-x -1] << std::endl;
    }
}