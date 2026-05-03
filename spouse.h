#ifndef SPOUSE_H
#define SPOUSE_H
#include <iostream>
#include <string>
#include "person.h"
using namespace std;
class Spouse : public Person {
public:
    string annDate;
    Spouse(string n = "", int a = 0, string d = "")
        : Person(n, a), annDate(d) {}
    void print() override {
        cout << "Spouse -> ";
        Person::print();
        cout << "Anniversary: " << annDate << endl;
    }
};

#endif