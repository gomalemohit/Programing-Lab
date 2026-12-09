#include <iostream>

class Rectangle {
private:
    double length{}, breadth{};
public:
    void setDimensions(double l, double b); // Defined outside the class.
    double area() const { return length * breadth; } // Defined inside the class.
    double perimeter() const;
    void display() const;
};
void Rectangle::setDimensions(double l, double b) {
    if (l <= 0 || b <= 0) { std::cerr << "Dimensions must be positive.\n"; return; }
    length = l; breadth = b;
}
double Rectangle::perimeter() const { return 2 * (length + breadth); }
void Rectangle::display() const {
    std::cout << "Area: " << area() << "\nPerimeter: " << perimeter() << '\n';
}
int main() {
    double l, b; std::cout << "Length and breadth: "; std::cin >> l >> b;
    if (l <= 0 || b <= 0) { std::cerr << "Enter positive dimensions.\n"; return 1; }
    Rectangle r; r.setDimensions(l, b); r.display();
}
