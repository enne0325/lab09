#ifndef DIVISION_H
#define DIVISION_H
#include <string>
#include <iostream>
class Division 
{
private:
    std::string divisionName;
public:
    Division(const std::string& divisionName = "")
        : divisionName(divisionName) {}

    std::string getDivisionName() const { return divisionName; }
    void setDivisionName(const std::string& name) { divisionName = name; }

    void print() const {
        std::cout << "Division: " << divisionName << std::endl;
    }
};
#endif 