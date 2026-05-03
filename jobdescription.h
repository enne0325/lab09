#ifndef JOBDESCRIPTION_H
#define JOBDESCRIPTION_H
#include <iostream>
#include <string>
#include "person.h"
using namespace std;
class JobDescription {
public:
    string desc;

    JobDescription(string d = "") : desc(d) {}

    void print() {
        cout << "Job: " << desc << endl;
    }
};
#endif