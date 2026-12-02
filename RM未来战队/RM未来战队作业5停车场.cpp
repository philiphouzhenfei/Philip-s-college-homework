#include<iostream>
#include<vector>
#include<string>
#include<map>
#include<memory>

//定义抽象基类:vehicle
class Vehicle
{
protected:
    int time;//停车时长
    std::string plate;
public:
    /// @brief 构造函数
    /// @param p 传入字符串作为车牌
    /// @param h 传入时间
    Vehicle(std::string p, int h):plate(p),time(h){};
    /// @brief 虚析构函数
    virtual ~Vehicle(){};

    //纯虚函数 
    virtual int getFee() const=0;//用来计算价格
    virtual std::string getType() const=0;//获取车型
    //成员函数
    std::string getplate() const {return plate;}
    int gettime() const { return time;}
};

class Car:public Vehicle
{
public:
    Car(std::string p,int h):Vehicle(p,h){};
    ~Car()override
    {
        std::cout
    }
    
};


