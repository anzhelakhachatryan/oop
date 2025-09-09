#include <iostream>
template <typename T, int N>
class FixedArray {
private:
    T array[N];
public:
    void set(int index, T value){
        if(index >=0 && index < N){
            array[index] = value;
        }
    }
    T get(int index) const {
        if(index >=0 && index < N){
            return array[index];
        }

    return T();
    }
int size() const{
    return N;
}
};

int main() {
    FixedArray<int, 5> arrInt;
    arrInt.set(0, 4);
    arrInt.set(1, 6);
    arrInt.set(2, 13);
    arrInt.set(3, 5);
    arrInt.set(4, 7);

    std::cout << "Integer Array:" << std::endl;
    for (int i = 0; i < arrInt.size(); ++i) {
        std::cout << "Element " << i << ": " << arrInt.get(i) << std::endl;
    }

    FixedArray<double, 5> arrDouble;
    arrDouble.set(0, 4.4);
    arrDouble.set(1, 8.3);
    arrDouble.set(2, 0.13);
    arrDouble.set(3, 11.7);
    arrDouble.set(4, 123.4);

    std::cout << "Double Array:" << std::endl;
    for (int i = 0; i < arrInt.size(); ++i) {
        std::cout << "Element " << i << ": " << arrDouble.get(i) << std::endl;
    }
    FixedArray<std::string, 2> arrString;
    arrString.set(0, "abc");
    arrString.set(1, "def");
    std::cout << "String Array:"<<std::endl;
    for (int i = 0; i < arrString.size(); ++i ){
        std::cout <<"Element " << i << ": " <<arrString.get(i) << std::endl;
    }
    return 0;
}