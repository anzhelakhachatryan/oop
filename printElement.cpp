#include <iostream>
 
template <typename T>
void printElement(const T& value ){
    std::cout << value << std::endl;
}

int main() {
    int a = 4;
    double b = 5;
    std::string c = "hi!";

    printElement(a);
    printElement(b);
    printElement(c);
    return 0;
}