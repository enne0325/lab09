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

    Spouse* spouse;              // 0..1
    vector<Child> children;      // 0..n
    Division* division;          // 1
    vector<JobDescription*> jds; // 1..n
    

public:

    Employee(string n, int a, string id, string t, string sd, Division* div, JobDescription* jd): 
      Person(n, a), companyID(id), title(t), startDate(sd), spouse(nullptr), division(div) {
      jds.push_back(jd);
      }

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
