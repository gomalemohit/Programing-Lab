#include <iostream>

class Person {
public: int id; explicit Person(int value) : id(value) {}
};
class Student : virtual public Person { public: explicit Student(int id) : Person(id) {} };
class Employee : virtual public Person { public: explicit Employee(int id) : Person(id) {} };
class TeachingAssistant : public Student, public Employee {
public: explicit TeachingAssistant(int id) : Person(id), Student(id), Employee(id) {}
};
class Left { public: void identify() const { std::cout << "Left::identify\n"; } };
class Right { public: void identify() const { std::cout << "Right::identify\n"; } };
class Combined : public Left, public Right {};
int main() {
    TeachingAssistant ta(42);
    std::cout << "Hybrid inheritance shared Person id: " << ta.id << '\n';
    Combined c;
    c.Left::identify();  // Resolve identical member names with scope resolution.
    c.Right::identify();
}
