#include <iostream>

void perimeterAndArea(double l1, double l2, double& area, double& perimeter){
    area = l1 * l2;
    perimeter = 2 * (l1 + l2);
}

int main(){
    double l1, l2, area, perimeter;
    std::cout << "enter two lengths" << std::endl;
    std::cin >> l1 >> l2;
    perimeterAndArea(l1, l2, area, perimeter);
    std::cout << "area: " << area << std::endl;
    std::cout << "perimeter: " << perimeter << std::endl;

}