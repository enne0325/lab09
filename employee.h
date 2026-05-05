#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include "person.h"
#include "spouse.h"
#include "child.h"
#include "division.h"
#include "jobdescription.h"
#include <vector>
#include <ctime>
class Employee : public Person {
private:
    std::string companyID;
    std::string title;
    std::tm startDate;

    Spouse* spouse;                               // 0..1
    Division* division;                           // 1
    std::vector<Child*> children;                 // 0..n
    std::vector<JobDescription*> jobDescriptions; // 1..n

public:
    Employee(const std::string& name, const std::string& ssNum,
         int age, const std::string& companyID,
         const std::string& title, std::tm startDate,
         Division* division)
        : Person(name, ssNum, age),
          companyID(companyID), title(title),
          startDate(startDate), spouse(nullptr),
          division(division) {}

    std::string getCompanyID() const { return companyID; }
    std::string getTitle() const { return title; }
    std::tm getStartDate() const { return startDate; }
    Spouse* getSpouse() const { return spouse; }
    Division* getDivision() const { return division; }
    const std::vector<Child*>& getChildren() const { return children; }
    const std::vector<JobDescription*>& getJobDescriptions() const { return jobDescriptions; }

    void setCompanyID(const std::string& id) { companyID = id; }
    void setTitle(const std::string& t) { title = t; }
    void setStartDate(const std::tm& date) { startDate = date; }
    void setSpouse(Spouse* s) { spouse = s; }
    void setDivision(Division* d) { division = d; }

    void addChild(Child* child) { children.push_back(child); }
    void addJobDescription(JobDescription* jd) { jobDescriptions.push_back(jd); }

    void print() const override {
        Person::print();
        std::cout << "Company ID: " << companyID
                  << ", Title: " << title << std::endl;

        if (division) division->print();

        if (spouse) {
            std::cout << "Spouse: ";
            spouse->print();
        }

        std::cout << "Children (" << children.size() << "):" << std::endl;
        for (const auto& c : children) c->print();

        std::cout << "Jobs (" << jobDescriptions.size() << "):" << std::endl;
        for (const auto& jd : jobDescriptions) jd->print();
    }
};

#endif // EMPLOYEE_H
