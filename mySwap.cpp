#include <iostream>
 
template <typename T>
void mySwap( T& a, T& b ){
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 4;
    int a1 = 5;
    double b = 5;
    double b1 = 6;
    std::string c = "hi!";
    std::string c1 = "pi!";
    mySwap(a, a1);
    std::cout << a << " " << a1 <<std::endl;
    mySwap(b, b1);

    std::cout << b << " " << b1 <<std::endl;
    mySwap(c, c1);

    std::cout << c << " " << c1 <<std::endl;
    return 0;
}