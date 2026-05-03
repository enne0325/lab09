#ifndef DIVISION_H
#define DIVISION_H
#include <iostream>
#include <string>
using namespace std;
class Division {
public:
    string name;
    Division(string n = "") : name(n) {}
    void print() {
        cout << "Division: " << name << endl;
    }
};
#endif
