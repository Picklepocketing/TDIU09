// karno058: Samarbetat med hugko281, Hugo Kollegger, samma program
#include "runner.h"
#include <sstream>
#include <vector>
#include <iostream>
#include <string>
#include <algorithm> 

using namespace std;
void read_times(Runner_Type& runner)
{
    int MIN{};
    int SEK{};
    char dot{};

    cout << "Tider " << runner.firstName << ": ";
    while (cin >> MIN >> dot >> SEK && MIN != -1)
    {
        runner.times.push_back({MIN, SEK});
    }
    sort(runner.times.begin(), runner.times.end(), compare_time);
}

int main()
{
    vector<Runner_Type> runners{};

    cout << "Mata in deltagare:" << endl;
    runners = read_runners();

    for (int i{0}; i < static_cast<int>(runners.size()); ++i)
    {
        read_times(runners.at(i));
    }

    cout << "Efternamn   Förnamn           Klubb: Tider" << endl;
    cout << string(42, '=') << endl;

    sort(runners.begin(), runners.end(), compare_runner);

    for (int i{0}; i < static_cast<int>(runners.size()); ++i) 
    { 
        print(runners.at(i));
    }
    return 0;
}
