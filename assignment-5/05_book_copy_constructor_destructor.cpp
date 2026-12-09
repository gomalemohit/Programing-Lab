#include <iostream>
#include <string>

class Book {
    std::string title; double price{};
public:
    Book(const std::string& t, double p) : title(t), price(p) { std::cout << "Constructed: " << title << '\n'; }
    Book(const Book& other) : title(other.title), price(other.price) { std::cout << "Copied: " << title << '\n'; }
    ~Book() { std::cout << "Destroyed: " << title << '\n'; }
    void display() const { std::cout << "Title: " << title << "\nPrice: " << price << '\n'; }
};
int main() {
    std::string title; double price;
    std::cout << "Book title (one line): "; std::getline(std::cin, title);
    std::cout << "Price: "; std::cin >> price;
    if (price < 0) { std::cerr << "Price cannot be negative.\n"; return 1; }
    Book original(title, price); Book copy(original);
    std::cout << "\nOriginal object:\n"; original.display();
    std::cout << "\nCopied object:\n"; copy.display();
}
