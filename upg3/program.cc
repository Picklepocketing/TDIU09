// hugko281: Samarbetat med karno058, Karl Nord, samma program
#include "runner.h"
#include <sstream>
#include <vector>
#include <iostream>
#include <string>
#include <algorithm> 

using namespace std;
Runner_Type input_runner(const string& line)
{
    istringstream iss{line};
    Runner_Type runner{};
    iss >> runner.firstName >> runner.lastName;
    getline(iss, runner.club);
    return runner;
}

vector<Runner_Type> read_runners()
{
    vector<Runner_Type> runners{};
    string line{};
    while (getline(cin, line) && line != "KLAR")
    {
        runners.push_back(input_runner(line));
    }
    return runners;
}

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

    for (Runner_Type& runner : runners)
    {
        read_times(runner);
    }

    cout << "Efternamn   Förnamn           Klubb: Tider" << endl;
    cout << string(42, '=') << endl;

    sort(runners.begin(), runners.end(), compare_runner);

    for (const Runner_Type& runner : runners) 
    { 
        print(runner);
    }
    return 0;
}
