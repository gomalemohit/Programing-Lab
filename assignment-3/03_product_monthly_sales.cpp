#include <array>
#include <iostream>
#include <string>
#include <limits>

constexpr std::size_t MONTHS = 12;
class Product {
    std::string name;
    double unitPrice{};
    std::array<int, MONTHS> monthlySales{};
public:
    void accept() {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Product name: "; std::getline(std::cin, name);
        std::cout << "Unit price: "; std::cin >> unitPrice;
        std::cout << "Enter quantities sold for 12 months:\n";
        for (std::size_t i = 0; i < MONTHS; ++i) { std::cout << "Month " << i + 1 << ": "; std::cin >> monthlySales[i]; }
    }
    int totalQuantity() const { int sum = 0; for (int n : monthlySales) sum += n; return sum; }
    double totalBill() const { return totalQuantity() * unitPrice; }
    void display() const { std::cout << "Product: " << name << "\nUnit price: " << unitPrice
        << "\nTotal quantity: " << totalQuantity() << "\nTotal bill: " << totalBill() << '\n'; }
};
int main() {
    int count; std::cout << "Number of products: "; std::cin >> count;
    if (count <= 0 || count > 100) { std::cerr << "Enter 1-100 products.\n"; return 1; }
    Product products[100];
    for (int i = 0; i < count; ++i) { std::cout << "\nProduct " << i + 1 << '\n'; products[i].accept(); }
    for (int i = 0; i < count; ++i) { std::cout << "\n"; products[i].display(); }
}
