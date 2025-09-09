#include <iostream>
 
template <typename T>
void sumArray( T* arr, int size ){ 
    T sum{};
    for(int i = 0; i < size; ++i){
        sum+= arr[i];
    }
    std::cout << sum << std::endl;
}

int main() {
    int a[]= {4, 5, 6, 7};
    
    double b[] = {4.6, 5.7, 3.3, 6.4};
    
    std::string c[] = {"a", "b", "c"};
   
    sumArray(a, 4);

    sumArray(b, 4);

    sumArray(c, 3);

    return 0;
}
