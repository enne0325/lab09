#ifndef CHILD_H
#define CHILD_H
#include <iostream>
#include <string>
#include "person.h"
using namespace std;
class Child : public Person {
public:
    string favToy;
    Child(string n = "", int a = 0, string t = "")
        : Person(n, a), favToy(t) {}
    void print() override {
        cout << "Child -> ";
        Person::print();
        cout << "Favorite Toy: " << favToy << endl;
    }
};
#endif
