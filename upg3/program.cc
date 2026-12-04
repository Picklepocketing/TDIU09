// hugko281: Samarbetat med karno058, Karl Nord, samma program
#include "runner.h"
#include <vector>
#include <iostream>
#include <string>
#include <algorithm> 

using namespace std;
int main()
{
	string line{};
	string word{};
	char cha{};
	Runner_Type runner_placeholder{};
	vector<Runner_Type> runners{};
	vector<string> lines{};  
	int MIN{}; 
	int SEK{}; 
	char dot{}; 
	Time placeholder_time{};
	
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
				cha = line.at(i);
				if (runner_placeholder.firstName == "" 
					|| runner_placeholder.lastName == "")
				{
					if (!isspace(cha))
					{ 
						word += cha;
					}
					else
					{
						if (runner_placeholder.firstName == "")
						{
							runner_placeholder.firstName = word;
							word = "";
						}
						else
						{
							runner_placeholder.lastName = word;
						}
					}
				}
				else
				{
					runner_placeholder.club += cha;
				}
			}

			runners.push_back(runner_placeholder);
			runner_placeholder = {};
		}
	} 
	for (int i{0}; i <  static_cast<int>(runners.size()); ++i)
	{ 
		cout << "Tider " + runners.at(i).firstName + ": "; 
		
		while(cin >> MIN >> dot >> SEK) 
		{
			if(MIN != -1) 
			{  
				placeholder_time = {MIN,SEK};
				runners.at(i).times.push_back(placeholder_time);
				//runners.at(i).SEK.push_back(SEK);
			} 
			else 
			{ 
				break;
			}

		}  
		sort(runners.at(i).times.begin(),runners.at(i).times.end(),compare_time);
	//	sort(runners.at(i).MIN.begin(),runners.at(i).MIN.end()); 
	//	sort(runners.at(i).SEK.begin(),runners.at(i).SEK.end()); 
	} 
	cout << "Efternamn   Förnamn           Klubb: Tider" << endl;
	cout << string(42, '=') << endl;

	sort(runners.begin(), runners.end(),compare_runner);

	for (int i = 0; i < static_cast<int>(runners.size()); ++i) 
	{ 
		print(runners.at(i));
	}
	return 0;
}
