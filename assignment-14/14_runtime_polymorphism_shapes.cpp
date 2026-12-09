#include <iostream>
#include <memory>
#include <vector>

class Shape {
public:
    virtual double area() const = 0;
    virtual const char* name() const = 0;
    virtual ~Shape() = default;
    void display() const { std::cout << name() << " area: " << area() << '\n'; }
};
class Circle : public Shape {
    double radius;
public: explicit Circle(double r) : radius(r) {}
    double area() const override { return 3.141592653589793 * radius * radius; }
    const char* name() const override { return "Circle"; }
};
class Square : public Shape {
    double side;
public: explicit Square(double s) : side(s) {}
    double area() const override { return side * side; }
    const char* name() const override { return "Square"; }
};
int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(2.5));
    shapes.push_back(std::make_unique<Square>(4));
    Shape* dynamicBinding = shapes.front().get();
    for (const auto& shape : shapes) shape->display(); // Virtual dispatch at runtime.
    std::cout << "Base pointer calling overridden method: "; dynamicBinding->display();
}
