// karno058: Samarbetat med hugko281, Hugo Kollegger, samma program
#include "runner.h"
#include <vector>
#include <iostream>
#include <string>
#include <algorithm> 

using namespace std;
int main()
{
    string line{};
    string word{""};
    char cha{};
    //std::vector<double> testV{9.45, 9.55};
    Runner_Type runner_placeholder{};
    vector<Runner_Type> runners{};
    vector<string> lines{};  


    double time{}; 
    cout << "Mata in deltagare:" << endl;
    while (getline(cin, line))
    {
        word = "";
        if (line == "KLAR")
        {
            break;
        }
        else
        {
            // lines.push_back(line);
            for (int i{0}; i <  static_cast<int>(line.size()); ++i)
            {
                cha = line[i];
                if (runner_placeholder.firstName == "" || runner_placeholder.lastName == "")
                {
                    if (!isspace(cha))
                    { 
                        word += cha;
                    }
                    else
                    {
                        if (runner_placeholder.firstName == "")
                        {
                            // cout << word << endl;
                            runner_placeholder.firstName = word;
                            word = "";
                        }
                        else
                        {
                            // cout << "HALLLLPÅÅDSAJKDSAJASDJKIDSAJKLSADJDKSA" << endl;
                            runner_placeholder.lastName = word;
                            // word = "";
                        }
                    }
                }
                else
                {
                    runner_placeholder.club += cha;
                }
            }

            runners.push_back(runner_placeholder);
            //cout << runner_placeholder.lastName << endl;
            runner_placeholder = {};
        }
    } 
        for (int i = 0; i <  static_cast<int>(runners.size()); ++i)
    { 
        cout << "Tider " + runners[i].firstName + ": ";
      while(cin >> time) 
      {   
        if(time != -1.0) 
        { 
            runners[i].times.push_back(time);
        } 
        else 
        { 
            break;
        }
         
      } 
      sort(runners[i].times.begin(),runners[i].times.end()); 

      
    } 
    std::cout << "Efternamn   Förnamn           Klubb: Tider" << endl;
    std::cout << string(42, '=') << std::endl;



    sort(runners.begin(), runners.end(),compare_runner);

    for (int i = 0; i < static_cast<int>(runners.size()); ++i) 
    { 
        print(runners[i]);
    }
    return 0;
}
