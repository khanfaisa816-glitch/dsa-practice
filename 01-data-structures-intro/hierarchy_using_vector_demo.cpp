#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {

    string manager = "Manager";

    vector<string> employees = {
        "Employee 1",
        "Employee 2",
        "Employee 3",
        "Employee 4"
    };

    vector<string> interns = {
        "Intern 1",
        "Intern 2"
    };

    cout << manager << endl;

    for (int i = 0; i < employees.size(); i++) {

        cout << "  └── " << employees[i] << endl;

        // Employee 1 has two interns
        if (i == 0) {

            for (int j = 0; j < interns.size(); j++) {
                cout << "       └── " << interns[j] << endl;
            }
        }
    }

    /*
    This is a non-linear relationship because one Manager
    is connected to multiple Employees, and one Employee
    is connected to multiple Interns.

    A simple sequential linear array is not efficient for
    representing these parent-child relationships because
    the organization forms a hierarchy (tree-like structure).
    */

    return 0;
}
