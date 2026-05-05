#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>

class Person {
private:
    std::string name;
    std::string ssNum;
    int age;

public:
    Person(const std::string& name = "", const std::string& ssNum = "", int age = 0)
        : name(name), ssNum(ssNum), age(age) {}

    virtual ~Person() {}

    std::string getName() const { return name; }
    std::string getSSNum() const { return ssNum; }
    int getAge() const { return age; }

    void setName(const std::string& n) { name = n; }
    void setSSNum(const std::string& s) { ssNum = s; }
    void setAge(int a) { age = a; }

    virtual void print() const {
        std::cout << "Name: " << name
                  << ", SSNum: " << ssNum
                  << ", Age: " << age << std::endl;
    }
};

#endif // PERSON_H
