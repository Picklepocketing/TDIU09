// karno058: Samarbetat med hugko281, Hugo Kollegger, samma program
#ifndef RUNNER_H
#define RUNNER_H 

#include <string> 
#include <vector>
struct Runner_Type
{ 
    std::string firstName; 
    std::string lastName;
    std::string club; 
    std::vector<double> times;
};

void print(Runner_Type const& runner); 
bool compare_runner(Runner_Type const& left , Runner_Type const& right);

#endif
