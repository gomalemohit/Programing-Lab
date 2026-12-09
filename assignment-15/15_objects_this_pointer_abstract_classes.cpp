#include <iostream>
#include <memory>

class Appliance {
public:
    virtual double powerWatts() const = 0; // Pure virtual function makes this abstract.
    virtual ~Appliance() = default;
    void showPower() const { std::cout << "Power: " << powerWatts() << " W\n"; }
};
class Fan : public Appliance {
    double watts;
public:
    explicit Fan(double watts) : watts(watts) {}
    Fan& setPower(double watts) { this->watts = watts; return *this; } // this points to this object.
    double powerWatts() const override { return watts; }
};
int main() {
    Fan fan(55); fan.setPower(60).showPower(); // this pointer supports chaining.
    std::unique_ptr<Appliance> object = std::make_unique<Fan>(75); // Pointer to object via abstract base.
    object->showPower();
}
