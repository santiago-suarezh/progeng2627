#include <iostream>

void order3Numbers(int& a, int& b, int& c){
    int temp;
    
    if(a > b){
        temp = a;
        a = b;
        b = temp;
    }
    
    if(b > c){
        temp = b;
        b = c;
        c = temp;
    }
    
    if(a > b){
        temp = a;
        a = b;
        b = temp;
    }
}

int main(){
    int a, b, c;
    std::cout <<  std::endl;
    std::cin >> a >> b >> c;
    
    order3Numbers(a, b, c);
    
    std::cout << a << b << c << std::endl;
}