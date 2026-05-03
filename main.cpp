#include "child.h"
#include "division.h"
#include "person.h"
#include "spouse.h"
#include "jobdescription.h"
#include <iostream>
#include <string>
#include "employee.h"
using namespace std;
int main()
{
// Division объектууд
    Division d1("Инженерийн хэлтэс");
    Division d2("Хүний нөөцийн хэлтэс");

    // JobDescription объектууд
    JobDescription jd1("Багш");
    JobDescription jd2("Менежер");

    // Employee объектууд үүсгэж Division, JobDescription зааж өгөх
    Employee emp1("Бат", 35, "EMP-001", "Ахлах багш", "2020-01-15", &d1, &jd1);
    Employee emp2("Дөлгөөн", 42, "EMP-002", "Менежер", "2015-03-10", &d2, &jd2);

    return 0;
}
