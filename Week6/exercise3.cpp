#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>

int main() {
    std::ifstream infile;
    std::ofstream outfile;
    infile.open("input.txt");
    outfile.open("output.txt");
    std::vector<int> v;

    if (!infile.is_open()) {
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE; 
    }

    else {
        int tmp;
        while (infile >> tmp) {
            v.push_back(tmp);
        }
        for (int x = 0; x < v.size(); x++) {
            outfile << v[v.size()-x -1] << std::endl;
        }
    }
    infile.close();
    outfile.close();
}