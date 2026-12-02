#include <iostream>
#include <string>
#include <vector>

class Vehicle {
public:
    virtual ~Vehicle() = default;
    virtual std::string kind() const { return "vehicle"; }
    // 停车费，单位是分
    virtual int fee(int minutes) const { return hours(minutes) * 500; }

protected:
    // 计费的小时数，不满一小时按一小时算
    int hours(int minutes) const { return (minutes + 59) / 60; }
};

class Car : public Vehicle {
public:
    std::string kind() const override { return "car"; }
    int fee(int minutes) const override { return hours(minutes) * 800; }
};

class Truck : public Vehicle {
public:
    std::string kind() const override { return "truck"; }
    int fee(int minutes) { return hours(minutes) * 1500; }
};

class Motorbike : public Vehicle {
public:
    std::string kind() const override { return "motorbike"; }
    int fee(int minutes) const override { return hours(minutes) * 200; }
};

int main() {
    std::vector<Vehicle> lot = {Car(), Truck(), Motorbike()};
    int stays[3] = {120, 120, 180};
    for (std::size_t i = 0; i < lot.size(); i++)
        std::cout << lot[i].kind() << ": " << lot[i].fee(stays[i]) << "\n";
    return 0;
}
