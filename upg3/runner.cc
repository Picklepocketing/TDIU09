// karno058: Samarbetat med hugko281, Hugo Kollegger, samma program
#include <string> 
#include <iostream> 
#include <vector>
#include <iomanip>
#include <string>

#include "runner.h" 

void print_time_num(int const& num)
{ 
    if(num < 10) 
    { 
        std::cout << '0' << num;
    } 
    else 
    { 
        std::cout << num;
    } 
}

void print(Runner_Type const& runner)
{ 
    std::cout << std::right << std::setw(9) << runner.lastName << std::right << 
                 std::setw(10)  << runner.firstName << std::right << 
                 std::setw(16) << runner.club << ": "; 

    for(int i{0}; i < static_cast<int>(runner.times.size()); ++i)
    { 
        std::cout << runner.times.at(i).MIN << '.' << std::setw(2) << std::setfill('0') << 
                     runner.times.at(i).SEK << std::setfill(' ');
        if (i != static_cast<int>(runner.times.size()) -1 ) 
        { 
            std::cout << " ";
        } 
    } 
    std::cout << std::endl;
} 

bool compare_runner(Runner_Type const& left, Runner_Type const& right)
{  
    return compare_time(left.times.at(0),right.times.at(0));
} 

bool compare_time(Time const& left,Time const& right)
{      
    if(left.MIN < right.MIN){
        return true;
    }
    else if((left.MIN == right.MIN) && (left.SEK < right.SEK)){
        return true;
    }
    else {
        return false;
    }
}

Runner_Type input_runner(const std::string& line)
{
    std::istringstream iss{line};
    Runner_Type runner{};
    iss >> runner.firstName >> runner.lastName;
    getline(iss, runner.club);
    return runner;
}

std::vector<Runner_Type> read_runners()
{
    std::vector<Runner_Type> runners{};
    std::string line{};
    while (getline(std::cin, line) && line != "KLAR")
    {
        runners.push_back(input_runner(line));
    }
    return runners;
}
