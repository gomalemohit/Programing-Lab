// Week 6 repeats the Week 5 multiple and hierarchical inheritance assignment.
#include <iostream>
#include <string>
class PersonalDetails { protected: std::string name; public: explicit PersonalDetails(std::string n) : name(std::move(n)) {} };
class SalaryDetails { protected: double salary; public: explicit SalaryDetails(double s) : salary(s) {} };
class Employee : public PersonalDetails, public SalaryDetails {
    int id;
public: Employee(int i, std::string n, double s) : PersonalDetails(std::move(n)), SalaryDetails(s), id(i) {}
    void display() const { std::cout << "Employee " << id << ": " << name << ", salary: " << salary << '\n'; }
};
class Shape { protected: double dimension; public: explicit Shape(double d) : dimension(d) {} };
class Circle : public Shape { public: using Shape::Shape; void display() const { std::cout << "Circle area: " << 3.141592653589793 * dimension * dimension << '\n'; } };
class Rectangle : public Shape {
    double breadth;
public: Rectangle(double l, double b) : Shape(l), breadth(b) {}
    void display() const { std::cout << "Rectangle area: " << dimension * breadth << '\n'; }
};
int main() { Employee e(1, "Asha", 42000); e.display(); Circle c(3); c.display(); Rectangle r(4, 5); r.display(); }
