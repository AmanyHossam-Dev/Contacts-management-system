#include <iostream>
#include <string>
#include "student.h"
using namespace std;
int main() {
    string n, p, e, a;

    cout << "Enter Name: ";
    getline(cin, n);

    cout << "Enter Phone: ";
    getline(cin, p);

    cout << "Enter Email: ";
    getline(cin, e);

    cout << "Enter Address: ";
    getline(cin, a);

    Contact c1(n, p, e, a);

    cout << "\nContact Saved Successfully!" << endl;
    c1.displayContact();

    return 0;
}
