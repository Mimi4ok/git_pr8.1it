// gitpr8.1it.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstring>
using namespace std;

bool Iterative_HasNoOnPair(const char* str) {
    int len = strlen(str);
    for (int i = 0; i < len - 1; i++) {
        if ((str[i] == 'n' && str[i + 1] == 'o') ||
            (str[i] == 'o' && str[i + 1] == 'n')) {
            return true;
        }
    }
    return false;
}

void Iterative_ReplaceNoWithStars(char* str) {
    int len = strlen(str);
    for (int i = 0; i < len - 1; i++) {
        if (str[i] == 'n' && str[i + 1] == 'o') {
            str[i] = '*';
            str[i + 1] = '*';
            for (int j = len; j > i + 1; j--) {
                str[j] = str[j - 1];
            }
            str[i + 2] = '*';
            len++;
            i += 2;
        }
    }
}

int main() {
    char str[101];
    cout << "Enter a string to process: ";
    cin.getline(str, 101);

    bool hasPair = Iterative_HasNoOnPair(str);
    cout << "Contains 'no' or 'on' pair? " << (hasPair ? "Yes" : "No") << endl;

    Iterative_ReplaceNoWithStars(str);
    cout << "After replacement: " << str << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
