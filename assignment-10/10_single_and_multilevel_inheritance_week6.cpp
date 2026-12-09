// Week 6 repeats the Week 5 single and multilevel inheritance assignment.
#include <iostream>
#include <string>
class Person { protected: std::string name; public: explicit Person(std::string n) : name(std::move(n)) {} };
class Student : public Person {
    int roll;
public: Student(std::string n, int r) : Person(std::move(n)), roll(r) {}
    void display() const { std::cout << "Student: " << name << ", roll: " << roll << '\n'; }
};
class Vehicle { protected: std::string brand; public: explicit Vehicle(std::string b) : brand(std::move(b)) {} };
class Car : public Vehicle {
protected: std::string model;
public: Car(std::string b, std::string m) : Vehicle(std::move(b)), model(std::move(m)) {}
};
class ElectricCar : public Car {
    int range;
public: ElectricCar(std::string b, std::string m, int r) : Car(std::move(b), std::move(m)), range(r) {}
    void display() const { std::cout << "Electric car: " << brand << ' ' << model << ", range: " << range << " km\n"; }
};
int main() { Student s("Asha", 101); s.display(); ElectricCar e("Example", "EV", 350); e.display(); }
