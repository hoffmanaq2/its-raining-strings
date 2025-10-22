#pragma once

#include <cstring>
#include <vector>
using namespace std;

// Sort a vector of C-string pointers alphabetically
void sortBusinessNames(vector<char*> &names);

// Check if the user wants to continue (y or yes)
bool userWantsToContinue(const char* answer);

//PREVIOUS CODE!!!
// #include <string>
// #include <vector>
// using namespace std;
//
// // Sorts the list of business names alphabetically.
// void sortBusinessNames(vector<string> &names);
//
// // Checks if the user typed "y" or "yes" (case-insensitive).
// bool userWantsToContinue(const string &answer);



