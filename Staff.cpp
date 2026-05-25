#include "../include/Staff.h"
#include <iostream>

using namespace std;

Staff::Staff(string n)
    : Person(n) {}

void Staff::manageMenu() {

    cout << name
         << " is managing menu.\n";
}