#include <iostream>

template <typename T1, typename T2>
class Pair {
private:
    T1 first;  
    T2 second; 

public:
    Pair(const T1& f, const T2& s) : first(f), second(s) {}

    void display() const {
        std::cout << "first: " << first << ", second: " << second << std::endl;
    }

    T1 getFirst() const { return first; }
    T2 getSecond() const { return second; }

    void setFirst(const T1& value) { first = value; }
    void setSecond(const T2& value) { second = value; }
};

int main() {
    Pair<int, double> p1(10, 4.2);  
    p1.display();

    Pair<std::string, bool> p2("hi", true);  
    p2.display(); 

    Pair<char, float> p3('A', 5.67);  
    p3.display();  

    return 0;
}