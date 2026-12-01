#include <iostream>

int max_of_three(int a, int b, int c){
    int max = a;
    if(b > max){
        max = b;
    }
    if(c > max){
        max = c;
    }
    return max;
}

int main(){
    int a, b, c;
    std::cout << "please enter three numbers" << std::endl;
    std::cin >> a >> b >> c;
    std::cout << "the maximum of the three numbers is: " << max_of_three(a, b, c) << std::endl;
}