#include <iostream>
#include <stdexcept>
#include <string>

double divide(double a, double b) {
    if (b == 0) throw std::domain_error("Division by zero is not allowed.");
    return a / b;
}
void withdraw(double balance, double amount) {
    if (amount <= 0) throw std::invalid_argument("Withdrawal must be positive.");
    if (amount > balance) throw std::runtime_error("Insufficient bank balance.");
    std::cout << "Withdrawal approved. New balance: " << balance - amount << '\n';
}
int main() {
    double a, b; std::cout << "Enter dividend and divisor: "; std::cin >> a >> b;
    try { std::cout << "Quotient: " << divide(a, b) << '\n'; }
    catch (const std::domain_error& e) { std::cout << "Math error: " << e.what() << '\n'; }

    double balance, amount; std::cout << "Enter bank balance and withdrawal amount: "; std::cin >> balance >> amount;
    try { withdraw(balance, amount); }
    catch (const std::invalid_argument& e) { std::cout << "Input error: " << e.what() << '\n'; }
    catch (const std::runtime_error& e) { std::cout << "Transaction error: " << e.what() << '\n'; }

    try {
        int choice; std::cout << "Enter 1 for integer exception, 2 for text exception, 3 for no exception: "; std::cin >> choice;
        if (choice == 1) throw 42;
        if (choice == 2) throw std::string("Example text exception.");
        if (choice != 3) throw std::invalid_argument("Choose 1, 2, or 3.");
        std::cout << "No exception raised.\n";
    }
    catch (int value) { std::cout << "Integer exception: " << value << '\n'; }
    catch (const std::string& message) { std::cout << "String exception: " << message << '\n'; }
    catch (const std::exception& e) { std::cout << "Standard exception: " << e.what() << '\n'; }
    catch (...) { std::cout << "Unknown exception.\n"; }
}
