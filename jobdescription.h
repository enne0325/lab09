#ifndef JOBDESCRIPTION_H
#define JOBDESCRIPTION_H
#include <string>
#include <iostream>
class JobDescription {
private:
    std::string description;
public:
    JobDescription(const std::string& description = "")
        : description(description) {}
    std::string getDescription() const { return description; }
    void setDescription(const std::string& desc) { description = desc; }
    void print() const {
        std::cout << "Job: " << description << std::endl;
    }
};
#endif // JOBDESCRIPTION_H
