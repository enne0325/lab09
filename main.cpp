#include "employee.h"
#include <iostream>
int main() {
    Division dev("Engineering");
    JobDescription jd1("Software Engineer");
    JobDescription jd2("Team Lead");
    tm startDate = {};
    startDate.tm_year = 124;
    startDate.tm_mon  = 0;
    startDate.tm_mday = 15;

    Employee emp("Bat-Erdene", "123-456", 30, "E001", "Developer", startDate, &dev);
    emp.addJobDescription(&jd1);
    emp.addJobDescription(&jd2);p 

    tm anniversary = {};
    anniversary.tm_year = 120;
    anniversary.tm_mon  = 5;
    anniversary.tm_mday = 10;

    Spouse spouse("Nominchimeg", "987-654", 28, anniversary);
    emp.setSpouse(&spouse);

    Child child1("Temuujin", "111-222", 5, "LEGO");
    Child child2("Enkhjin",  "333-444", 3, "Doll");
    emp.addChild(&child1);
    emp.addChild(&child2);

    std::cout << "===== Employee Info =====" << std::endl;
    emp.print();

    return 0;
}
