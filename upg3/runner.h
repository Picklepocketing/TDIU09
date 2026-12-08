// karno058: Samarbetat med hugko281, Hugo Kollegger, samma program
#ifndef RUNNER_H
#define RUNNER_H 

#include <string> 
#include <vector> 

struct Time
{
    int MIN;
    int SEK;
};

struct Runner_Type
{ 
    std::string firstName; 
    std::string lastName;
    std::string club; 
    std::vector<Time> times;
};

void print(Runner_Type const& runner); 
bool compare_runner(Runner_Type const& left, Runner_Type const& right);
bool compare_time(Time const& left, Time const& right);
Runner_Type input_runner(const std::string& line);
std::vector<Runner_Type> read_runners();

#endif
