#include <iostream>

template <typename T>
class Calculator {
    T first, second;
public:
    Calculator(T a, T b) : first(a), second(b) {}
    T add() const { return first + second; }
    T larger() const { return first < second ? second : first; }
    void display() const { std::cout << "Values: " << first << " and " << second << "\nSum: " << add() << "\nLarger: " << larger() << '\n'; }
};
int main() {
    Calculator<int> ints(12, 8); std::cout << "Integer calculator\n"; ints.display();
    Calculator<double> floats(2.5, 7.25); std::cout << "\nFloating-point calculator\n"; floats.display();
}
