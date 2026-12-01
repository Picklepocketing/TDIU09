// karno058: Samarbetat med hugko281, Hugo Kollegger, samma program
#include <string> 
#include <iostream> 
#include <vector>
#include <iomanip>
#include "runner.h" 

void print(Runner_Type const& runner)
{ 
    std::cout << std::right << std::setw(9) << runner.lastName << std::right << std::setw(10)  << runner.firstName << std::right << std::setw(16) << runner.club << ": "; 

    for(int i{0} ; i < static_cast<int>(runner.times.size()); ++i)
    { 
        std::cout << std::fixed << std::setprecision(2) << runner.times[i]; 
        if (i != static_cast<int>(runner.times.size()) -1 ) 
        { 
            std::cout << " ";
        } 

    } 
    std::cout << std::endl;
}


 bool compare_runner(Runner_Type const& left , Runner_Type const& right)
 { 
    return left.times[0] < right.times[0] ;
 }
