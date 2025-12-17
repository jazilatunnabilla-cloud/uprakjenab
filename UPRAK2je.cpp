// UPRAK2je.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main() {
    int tinggi = 6;

    for (int i = 1; i <= tinggi; i++) {
        for (int j = i; j < tinggi; j++) {
            cout << " ";
        }


        for (int k = 1; k <= (2 * i - 1); k++) {
            cout << "'";
        }

        cout << endl;
    }

    return 0;
}