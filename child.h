#ifndef CHILD_H
#define CHILD_H
#include "person.h"
class Child : public Person {
private:
    std::string favoriteToy;
public:
    Child(const std::string& name = "", const std::string& ssNum = "",
          int age = 0, const std::string& favoriteToy = "")
        : Person(name, ssNum, age), favoriteToy(favoriteToy) {}

    std::string getFavoriteToy() const { return favoriteToy; }
    void setFavoriteToy(const std::string& toy) { favoriteToy = toy; }

    void print() const override {
        Person::print();
        std::cout << "Favorite Toy: " << favoriteToy << std::endl;
    }
};

#endif // CHILD_H
