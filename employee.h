#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include "person.h"
#include "spouse.h"
#include "child.h"
#include "division.h"
#include "jobdescription.h"
#include <vector>
using namespace std;

class Employee : public Person {
private:
    string companyID;
    string title;
    string startDate;

public:
    string getCompanyID() { return companyID; }
    string getTitle()     { return title; }
    string getStartDate() { return startDate; }

    void setCompanyID(string id) { 
      companyID = id; 
    }

    void setTitle (string t)  { 
      title = t;
    }
    void setStartDate(string sd) {
      startDate = sd; 
    }
};
