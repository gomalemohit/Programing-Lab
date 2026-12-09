#include <iostream>

class Calculator {
public:
    static double add(double a, double b) { return a + b; }
    static double add(double a, double b, double c) { return a + b + c; }
};
class Distance {
    int metres, centimetres;
    void normalize() { metres += centimetres / 100; centimetres %= 100; }
public:
    Distance(int m = 0, int cm = 0) : metres(m), centimetres(cm) { normalize(); }
    Distance operator+(const Distance& other) const {
        return Distance(metres + other.metres, centimetres + other.centimetres);
    }
    void display() const { std::cout << metres << " m " << centimetres << " cm\n"; }
};
int main() {
    std::cout << "Overloaded add(a,b): " << Calculator::add(2, 3) << "\nOverloaded add(a,b,c): " << Calculator::add(2, 3, 4) << '\n';
    int m1, c1, m2, c2;
    std::cout << "First distance (metres centimetres): "; std::cin >> m1 >> c1;
    std::cout << "Second distance (metres centimetres): "; std::cin >> m2 >> c2;
    Distance sum = Distance(m1, c1) + Distance(m2, c2);
    std::cout << "Sum: "; sum.display();
}
