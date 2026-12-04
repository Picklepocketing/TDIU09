// hugko281: Samarbetat med karno058, Karl Nord, samma program
#include <string> 
#include <iostream> 
#include <vector>
#include <iomanip>
#include "runner.h" 

void print_time_num(int const& num)
{ 
	if(num < 10) 
	{ 
		std::cout << '0' << num ;
	} 
	else 
	{ 
		std::cout << num ;
	} 

}
void print(Runner_Type const& runner)
{ 
	std::cout << std::right << std::setw(9) << runner.lastName << std::right 
			  << std::setw(10)  << runner.firstName << std::right << std::setw(16) << runner.club << ": "; 

	for(int i{0} ; i < static_cast<int>(runner.times.size()); ++i)
	{ 
		//std::cout << std::fixed << std::setprecision(2) 
		std::cout << runner.times.at(i).MIN ;  
		std::cout << '.' ;
		print_time_num(runner.times.at(i).SEK); 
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
	/*
	if (left.MIN.at(0) < right.MIN.at(0)){
		return true;
	}
	else if((left.MIN.at(0) == right.MIN.at(0)) && (left.SEK.at(0) < right.MIN.at(0))){
		return true;
	}
	else {
		return false;
	} 
	*/
} 

bool compare_time(Time const& left,Time const& right)
{      
	if(left.MIN < right.MIN){
		return true;
	}
	else if((left.MIN == right.MIN) && (left.SEK < right.MIN)){
		return true;
	}
	else {
		return false;
	}
}
