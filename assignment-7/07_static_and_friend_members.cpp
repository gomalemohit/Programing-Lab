#include <iostream>

class Second; // Forward declaration for the friend function.
class First {
    int value{};
    static int objectCount;
public:
    explicit First(int v) : value(v) { ++objectCount; }
    ~First() { --objectCount; }
    static int getObjectCount() { return objectCount; }
    friend int largerValue(const First&, const Second&);
};
int First::objectCount = 0;
class Second {
    int value{};
public:
    explicit Second(int v) : value(v) {}
    friend int largerValue(const First&, const Second&);
    friend class Inspector; // Inspector may access this class's private value.
};
int largerValue(const First& a, const Second& b) { return a.value > b.value ? a.value : b.value; }
class Inspector {
public:
    static void show(const Second& item) { std::cout << "Second's private value (friend class): " << item.value << '\n'; }
};
int main() {
    int a, b; std::cout << "Enter values for two objects: "; std::cin >> a >> b;
    First first(a); Second second(b);
    std::cout << "First objects currently alive: " << First::getObjectCount() << '\n';
    std::cout << "Larger private value (friend function): " << largerValue(first, second) << '\n';
    Inspector::show(second);
}
