#include "../src/raining.hpp"
#include <algorithm>
#include <cctype>
using namespace std;

// Comparator for C-strings
bool compareCStrings(const char* a, const char* b) {
    return strcmp(a, b) < 0; // true if a < b
}

// Sort a vector of C-strings
void sortBusinessNames(vector<char*> &names) {
    sort(names.begin(), names.end(), compareCStrings);
}

// Check if the user typed "y" or "yes" (case-insensitive)
bool userWantsToContinue(const char* answer) {
    char lower[100];
    int i = 0;

    // Convert answer to lowercase
    while (answer[i] != '\0' && i < 99) {
        lower[i] = tolower(static_cast<unsigned char>(answer[i]));
        i++;
    }
    lower[i] = '\0';

    // Compare with "y" or "yes"
    if (strcmp(lower, "y") == 0 || strcmp(lower, "yes") == 0) {
        return true;
    } else {
        return false;
    }
}

//PREVIOUS CODE!!!!!!
// #include <algorithm>
// #include <cctype>
//
// using namespace std;
//
// // This function sorts the list of business names alphabetically.
// void sortBusinessNames(vector<string> &names) {
//     sort(names.begin(), names.end());
// }
//
// // This function checks if the user typed "y" or "yes" (case-insensitive).
// bool userWantsToContinue(const string &answer) {
//     string lowerAnswer = "";
//
//     // Convert answer to all lowercase.
//     for (size_t i = 0; i < answer.size(); i++) {
//         lowerAnswer += tolower(static_cast<unsigned char>(answer[i]));
//     }
//
//     // Return true if the answer is "y" or "yes".
//     if (lowerAnswer == "y" || lowerAnswer == "yes") {
//         return true;
//     } else {
//         return false;
//     }
// }
