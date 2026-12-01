#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

bool check(std::vector<std::string> v1, std::string object) {
    bool flag = false;
    for (int x=0; x<v1.size(); x++) {
        if (object == v1[x]){
            flag = true;
        }
    }
    
    return flag;
}

int main() {
    std::ifstream infile1, infile2;
    std::ofstream union_file, intersection_file;
    infile1.open("warehouse1.txt");
    infile2.open("warehouse2.txt");
    union_file.open("union_file.txt");
    intersection_file.open("intersection_file.txt");

    std::vector<std::string> v1;

    if (!infile1.is_open() || !infile2.is_open() || !union_file.is_open() || !intersection_file.is_open() ) {
        return EXIT_FAILURE;
    }

    else {
        std::string tmp1;
        std::string tmp2;
        while (infile1 >> tmp1) {
            v1.push_back(tmp1);
        }
        while (infile2 >> tmp2) {
            if (check(v1, tmp2)) {
                intersection_file << tmp2;
            }
            else {
                union_file << tmp2;
            }
            
        }
    }

}