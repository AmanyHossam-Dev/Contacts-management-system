#ifndef STUDENTS_H
#define STUDENTS_H

#include <iostream>
#include <string>

using namespace std;

class Contact {
private:
    string name;
    string phone;
    string email;
    string address;

public:
    Contact();
    Contact(string n, string p, string e, string a);

    void setName(string n);
    void setPhone(string p);
    void setEmail(string e);
    void setAddress(string a);

    string getName();
    string getPhone();
    string getEmail();
    string getAddress();

    void displayContact();
};

#endif
