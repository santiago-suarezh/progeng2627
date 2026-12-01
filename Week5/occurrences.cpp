#include <iostream>
#include <vector>

int main() {
    std::vector<int> v;
    std::vector<int> indices;
    int n;
    int f;
    int s;
    int count = 0;
    int index;
    std::cout << "please enter n: ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cout << "please enter a number: ";
        std::cin >> f;
        v.push_back(f);
    }
    std::cout << "please enter s: ";
    std::cin >> s;
    for (int i = 0; i < v.size(); i++) {
        if (v.at(i) == s) {
            count++;
            indices.push_back(i);
        }
    }
    std::cout << "there are " << count << " occurrences of " << s  << std::endl;
    std::cout << "they are at indices: ";
    for (int i = 0; i < indices.size(); i++) {
        std::cout << indices.at(i) << " ";
    }
    std::cout << std::endl;
}

