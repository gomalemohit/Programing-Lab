#include <iostream>
#include <utility>

template <typename T> T maximum(T a, T b) { return a < b ? b : a; }
template <typename T> T minimum(T a, T b) { return a < b ? a : b; }
template <typename T> void swapValues(T& a, T& b) { T temp = std::move(a); a = std::move(b); b = std::move(temp); }
template <typename T> void demonstrate(const char* label, T a, T b) {
    std::cout << label << " values: " << a << ", " << b << "\nMinimum: " << minimum(a, b) << "\nMaximum: " << maximum(a, b) << '\n';
    swapValues(a, b); std::cout << "After swap: " << a << ", " << b << "\n\n";
}
int main() {
    int i1, i2; double d1, d2;
    std::cout << "Enter two integers: "; std::cin >> i1 >> i2;
    std::cout << "Enter two floating-point values: "; std::cin >> d1 >> d2;
    demonstrate("Integer", i1, i2); demonstrate("Floating-point", d1, d2);
}
