#include <iostream>
#include <vector>

int main() {
    std::vector<int> v;
    int n;
    int input;
    int t;
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cin >> input;
        v.push_back(input);
    }
    std::cin >> t;
    for (int i = 0; i < v.size(); i++) {
        if (v.at(i) < t) {
            std::cout << v.at(i) << std::endl;
        }
    }

}
