#include <iostream>
#include <string>

class Employee {
    int id{}; std::string name{"Not set"}; double salary{};
public:
    Employee() = default;
    Employee(int employeeId, const std::string& employeeName, double baseSalary)
        : id(employeeId), name(employeeName), salary(baseSalary) {}
    double totalSalary(double bonus) const { return salary + bonus; }
    void display(double bonus) const {
        std::cout << "ID: " << id << "\nName: " << name << "\nBase salary: " << salary
                  << "\nBonus: " << bonus << "\nTotal salary: " << totalSalary(bonus) << '\n';
    }
};
int main() {
    int id; std::string name; double salary, bonus;
    std::cout << "Employee ID: "; std::cin >> id;
    std::cout << "Employee name (one word): "; std::cin >> name;
    std::cout << "Base salary and bonus: "; std::cin >> salary >> bonus;
    if (salary < 0 || bonus < 0) { std::cerr << "Amounts cannot be negative.\n"; return 1; }
    Employee defaultEmployee;
    std::cout << "\nDefault constructed employee (demonstration):\n"; defaultEmployee.display(0);
    Employee employee(id, name, salary);
    std::cout << "\nParameterized constructed employee:\n"; employee.display(bonus);
}
