#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <map>

// 1. 定义抽象基类 Vehicle
class Vehicle {
protected:
    std::string plate; // 车牌
    int hours;         // 停车时长

public:
    Vehicle(std::string p, int h) : plate(p), hours(h) {}
    
    // 虚析构函数
    virtual ~Vehicle() {} 

    // 纯虚函数：计算费用
    virtual int getFee() const = 0; 
    
    // 纯虚函数：获取车型
    virtual std::string getType() const = 0; 

    // 普通成员函数
    std::string getPlate() const { return plate; }
    int getHours() const { return hours; }
};

// 2. 定义派生类 Car (小汽车)
class Car : public Vehicle {
public:
    Car(std::string p, int h) : Vehicle(p, h) {}

    // 派生类析构函数（输出离场信息）
    ~Car() override {
        std::cout << "[小汽车 " << plate << " 离场]" << std::endl;
    }

    // 重写虚函数
    int getFee() const override {
        return hours * 5; // 小汽车每小时5元
    }
    std::string getType() const override {
        return "小汽车";
    }
};

// 3. 定义派生类 Truck (货车)
class Truck : public Vehicle {
public:
    Truck(std::string p, int h) : Vehicle(p, h) {}

    ~Truck() override {
        std::cout << "[货车 " << plate << " 离场]" << std::endl;
    }

    int getFee() const override {
        return hours * 8 + 10; // 货车每小时8元 + 10元管理费
    }
    std::string getType() const override {
        return "货车";
    }
};

// 4. 定义派生类 Motorcycle (摩托车)
class Motorcycle : public Vehicle {
public:
    Motorcycle(std::string p, int h) : Vehicle(p, h) {}

    ~Motorcycle() override {
        std::cout << "[摩托车 " << plate << " 离场]" << std::endl;
    }

    int getFee() const override {
        return hours * 2; // 摩托车每小时2元
    }
    std::string getType() const override {
        return "摩托车";
    }
};

int main() {
    
    std::vector<std::unique_ptr<Vehicle>> vehicles;

    
    vehicles.push_back(std::make_unique<Car>("鲁B12345", 3));
    vehicles.push_back(std::make_unique<Truck>("鲁B67890", 5));
    vehicles.push_back(std::make_unique<Motorcycle>("鲁B00123", 2));
    vehicles.push_back(std::make_unique<Car>("鲁A88888", 10));
    vehicles.push_back(std::make_unique<Truck>("鲁U54321", 1));

    int totalFee = 0;
    
    std::map<std::string, int> typeCount;

    std::cout << "--- 车辆信息 ---" << std::endl;
    
   
    for (const auto& v : vehicles) {
        int fee = v->getFee(); 
        totalFee += fee;
        typeCount[v->getType()]++; // 统计数量

        std::cout << "车型: " << v->getType() 
                  << "  车牌: " << v->getPlate() 
                  << "  费用: " << fee << "元" << std::endl;
    }

    std::cout << "\n--- 统计信息 ---" << std::endl;
    std::cout << "费用总和: " << totalFee << " 元" << std::endl;

    // 遍历 map 输出每种车型的数量
    for (const auto& pair : typeCount) {
        std::cout << pair.first << " 数量: " << pair.second << " 辆" << std::endl;
    }

    
    int busCount = 0;
    if (typeCount.find("公交车") != typeCount.end()) {
        busCount = typeCount["公交车"];
    }
    std::cout << "公交车数量: " << busCount << " 辆" << std::endl;
    
    std::cout << "车型种类数: " << typeCount.size() << " 种" << std::endl;

    std::cout << "\n--- 程序结束，车辆依次离场 ---" << std::endl;
    

    return 0;
}