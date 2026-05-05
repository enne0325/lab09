#ifndef SPOUSE_H
#define SPOUSE_H
#include "person.h"
#include <ctime>

class Spouse : public Person {
private:
    std::tm anniversaryDate;

public:
    Spouse(const std::string& name, const std::string& ssNum,
       int age, std::tm anniversaryDate)
        : Person(name, ssNum, age), anniversaryDate(anniversaryDate) {}

    std::tm getAnniversaryDate() const { return anniversaryDate; }
    void setAnniversaryDate(const std::tm& date) { anniversaryDate = date; }

    void print() const override {
        Person::print();
        std::cout << "Anniversary: "
                  << (anniversaryDate.tm_year + 1900) << "-"
                  << (anniversaryDate.tm_mon + 1) << "-"
                  << anniversaryDate.tm_mday << std::endl;
    }
};

#endif // SPOUSE_H
