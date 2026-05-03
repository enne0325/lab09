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

    // Spouce тохируулах - 0..1
    Spouse s1("Нарантуяа" ,32 , "2018-06-20");
    emp1.setSpouse(&s1);
    // emp2-д Spouse тохируулах
    Spouse s2("Сарнай", 38, "2015-03-10");
    emp2.setSpouse(&s2);

    
    // Child нэмэх - 0..n
    Child c1("Анар", 5, "Lego");
    Child c2("Болд", 3, "Машин");
    emp1.addChild(c1);
    emp1.addChild(c2);

    // emp2-д Child нэмэх
    Child c3("Номин", 10, "Ном");
    emp2.addChild(c3);
    
    return 0;
}
